# AnyTalk, MorshuTalk, but take any voice and it'll piece them together for you
* Inspired by MorshuTalk, AnyTalk aims to take small or large amount of sound samples, categorize syllables, and then piece them back together

## Motivation
* Sentence Mixing, or so called 人力VOCALOID, is a technique where the original voicelines are cut into different syllables and then piece them back to gether to form another sentence the said subject have never said before. Contrary to the newer way of doing ytp/ytpmv via AI voices, sentence mixing requires manual cutting and pasting by hand, without any automation and requires a huge amount of effort to complete. Wouldn't it be great to do sentence mixing, but automatically? Meet [MorshuTalk](https://github.com/n0spaces/MorshuTalk), a program that works like a TTS but instead of using LLM the program sentence it automatically.
* Example of usage of MorshuTalk: https://www.youtube.com/watch?v=4CjsVUjEIto
* Example comparing AI voices to sentence mixing: https://www.youtube.com/watch?v=bXkRj-UcWVM
* However MorshuTalk does meet its limitations. Judging from the example YouTube video, it obviously have two problems
1. Sound samples still have to be cut by hand
2. Only allows English
3. Does not filter out which audio sample is the best for a syllable(i.e. like the video where it doesn't "sound normal")

## Plan

### Part 1: Sampling
1. Decide languages to use
 a. The Language itself(English, Chinese, Japanese etc)
 b. figure out the "parts" of the sentence(Phonemes/Diphones or whole words for English, Kana(XX五十音) for Japanese etc)
2. Cutting
 a. LLM automatic recognition of syllables(automation, temp solution)

### Part 2: Sample Storing
 a. Metadata for pitch shifting/speed adjustments
 b. Optionally keep the original visual if input is video

### Part 3: Pasting
 a. Select the correct syllables for the said language(or even multi language)
 b. If same syllable candidates of samples exist, select the best one applicable(maybe use LLM?)
 c. Style adjustments: tone/pitch/speed etc adjustments

## Potential Issues
1. Sample Storing of syllables too strict or lax of organization of per syllable
* For example if the said voiceline only have 2 sentences, it would easily be too strict making it impossible to form all syllables
* Or on the other hand having too much sample, making a single syllable having too many sample candidates
