void func_005871e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005871e0: addiu $sp, $sp, -0x70
    a0 = a0 & 0xff;                                             // 0x005871e4: andi $a0, $a0, 0xff
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005871e8: sd $ra, 0x50($sp)
    v0 = a0 << 4;                                               // 0x005871ec: sll $v0, $a0, 4
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005871f0: sq $s4, 0x40($sp)
    v0 = v0 - a0;                                               // 0x005871f4: subu $v0, $v0, $a0
    v1 = a1 & 0xff;                                             // 0x005871f8: andi $v1, $a1, 0xff
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005871fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587200: sq $s2, 0x20($sp)
    a1 = v0 << 2;                                               // 0x00587204: sll $a1, $v0, 2
    a0 = 0x39 << 16;                                            // 0x00587208: lui $a0, 0x39
    v0 = v1 << 4;                                               // 0x0058720c: sll $v0, $v1, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587210: sq $s1, 0x10($sp)
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x00587214: addiu $a0, $a0, 0x7b40
    v0 = v0 - v1;                                               // 0x00587218: subu $v0, $v0, $v1
    *(vec128_t*)(sp) = s0;                                      // 0x0058721c: sq $s0, 0($sp)
    v1 = v0 << 2;                                               // 0x00587220: sll $v1, $v0, 2
    s1 = a0 + a1;                                               // 0x00587224: addu $s1, $a0, $a1
    v0 = *(int8_t*)(s1);                                        // 0x00587228: lb $v0, 0($s1)
    s4 = 0;                                                     // 0x0058722c: move $s4, $zero
    s2 = 0;                                                     // 0x00587230: move $s2, $zero
    if (v0 == 0) goto label_0x587248;                           // 0x00587234: beqz $v0, 0x587248
    s0 = a0 + v1;                                               // 0x00587238: addu $s0, $a0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x0058723c: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x587250;                           // 0x00587240: bnez $v0, 0x587250
    /* nop */                                                   // 0x00587244: nop 
label_0x587248:
    goto label_0x587600;                                        // 0x00587248: b 0x587600
    v0 = 0;                                                     // 0x0058724c: move $v0, $zero
label_0x587250:
    v0 = *(uint16_t*)((s1) + 0x28);                             // 0x00587250: lhu $v0, 0x28($s1)
    if (v0 == 0) goto label_0x587600;                           // 0x00587254: beqz $v0, 0x587600
    v0 = s4;                                                    // 0x00587258: move $v0, $s4
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x0058725c: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x5875fc;                           // 0x00587260: beqz $v0, 0x5875fc
    a0 = s1;                                                    // 0x00587264: move $a0, $s1
    a1 = s0;                                                    // 0x00587268: move $a1, $s0
    func_00588790();  // 588790                                 // 0x0058726c: jal 0x588790
    a2 = sp + 0x6e;                                             // 0x00587270: addiu $a2, $sp, 0x6e
    s3 = (int64_t)v0 << 0x30;                                   // 0x00587274: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x00587278: dsra32 $s3, $s3, 0x10
    v0 = s3 & 0xff;                                             // 0x0058727c: andi $v0, $s3, 0xff
    at = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x00587280: sltiu $at, $v0, 0x1a
    if (at == 0) goto label_0x58758c;                           // 0x00587284: beqz $at, 0x58758c
    v1 = 0x75 << 16;                                            // 0x00587288: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0058728c: sll $v0, $v0, 2
    v1 = 0x007516c0;  // v1 + 0x16c0                            // 0x00587290: addiu $v1, $v1, 0x16c0
    v0 = v0 + v1;                                               // 0x00587294: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00587298: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0058729c: jr $v0
    /* nop */                                                   // 0x005872a0: nop 
label_0x5872a4:
    a0 = s1;                                                    // 0x005872a4: move $a0, $s1
    func_00587620();  // 587620                                 // 0x005872a8: jal 0x587620
    a1 = s0;                                                    // 0x005872ac: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x005872b0: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005872b4: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005872b8: dsra32 $s4, $s4, 0x18
label_0x5872bc:
    a0 = s0;                                                    // 0x005872bc: move $a0, $s0
    func_00587620();  // 587620                                 // 0x005872c0: jal 0x587620
    a1 = s1;                                                    // 0x005872c4: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x005872c8: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005872cc: dsra32 $s4, $s4, 0x18
    v0 = 3;                                                     // 0x005872d0: addiu $v0, $zero, 3
    if (s4 != v0) goto label_0x58758c;                          // 0x005872d4: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x005872d8: nop 
    goto label_0x58758c;                                        // 0x005872dc: b 0x58758c
    s4 = 2;                                                     // 0x005872e0: addiu $s4, $zero, 2
label_0x5872e4:
    a0 = s1;                                                    // 0x005872e4: move $a0, $s1
    func_005876e0();  // 5876e0                                 // 0x005872e8: jal 0x5876e0
    a1 = s0;                                                    // 0x005872ec: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x005872f0: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005872f4: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005872f8: dsra32 $s4, $s4, 0x18
label_0x5872fc:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x005872fc: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x00587300: move $a0, $s1
    func_00587790();  // 587790                                 // 0x00587304: jal 0x587790
    a1 = s0;                                                    // 0x00587308: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x0058730c: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587310: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587314: dsra32 $s4, $s4, 0x18
label_0x587318:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x00587318: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x0058731c: move $a0, $s1
    func_00587790();  // 587790                                 // 0x00587320: jal 0x587790
    a1 = s0;                                                    // 0x00587324: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587328: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x0058732c: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587330: dsra32 $s4, $s4, 0x18
label_0x587334:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x00587334: lh $a2, 0x6e($sp)
    a0 = s0;                                                    // 0x00587338: move $a0, $s0
    func_00587790();  // 587790                                 // 0x0058733c: jal 0x587790
    a1 = s1;                                                    // 0x00587340: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587344: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587348: dsra32 $s4, $s4, 0x18
    v0 = 3;                                                     // 0x0058734c: addiu $v0, $zero, 3
    if (s4 != v0) goto label_0x58758c;                          // 0x00587350: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x00587354: nop 
    goto label_0x58758c;                                        // 0x00587358: b 0x58758c
    s4 = 2;                                                     // 0x0058735c: addiu $s4, $zero, 2
label_0x587360:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x00587360: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x00587364: move $a0, $s1
    func_00587840();  // 587840                                 // 0x00587368: jal 0x587840
    a1 = s0;                                                    // 0x0058736c: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587370: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587374: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587378: dsra32 $s4, $s4, 0x18
label_0x58737c:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x0058737c: lh $a2, 0x6e($sp)
    a0 = s0;                                                    // 0x00587380: move $a0, $s0
    func_00587840();  // 587840                                 // 0x00587384: jal 0x587840
    a1 = s1;                                                    // 0x00587388: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x0058738c: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587390: dsra32 $s4, $s4, 0x18
    v0 = 3;                                                     // 0x00587394: addiu $v0, $zero, 3
    if (s4 != v0) goto label_0x58758c;                          // 0x00587398: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x0058739c: nop 
    goto label_0x58758c;                                        // 0x005873a0: b 0x58758c
    s4 = 2;                                                     // 0x005873a4: addiu $s4, $zero, 2
label_0x5873a8:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x005873a8: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x005873ac: move $a0, $s1
    func_005877e0();  // 5877e0                                 // 0x005873b0: jal 0x5877e0
    a1 = s0;                                                    // 0x005873b4: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x005873b8: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005873bc: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005873c0: dsra32 $s4, $s4, 0x18
label_0x5873c4:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x005873c4: lh $a2, 0x6e($sp)
    a0 = s0;                                                    // 0x005873c8: move $a0, $s0
    func_005877e0();  // 5877e0                                 // 0x005873cc: jal 0x5877e0
    a1 = s1;                                                    // 0x005873d0: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x005873d4: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005873d8: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005873dc: dsra32 $s4, $s4, 0x18
label_0x5873e0:
    a0 = s1;                                                    // 0x005873e0: move $a0, $s1
    func_00587a50();  // 587a50                                 // 0x005873e4: jal 0x587a50
    a1 = s0;                                                    // 0x005873e8: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x005873ec: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005873f0: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005873f4: dsra32 $s4, $s4, 0x18
label_0x5873f8:
    a0 = s0;                                                    // 0x005873f8: move $a0, $s0
    func_00587a50();  // 587a50                                 // 0x005873fc: jal 0x587a50
    a1 = s1;                                                    // 0x00587400: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587404: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587408: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0058740c: dsra32 $s4, $s4, 0x18
label_0x587410:
    a0 = s1;                                                    // 0x00587410: move $a0, $s1
    func_00587a70();  // 587a70                                 // 0x00587414: jal 0x587a70
    a1 = s0;                                                    // 0x00587418: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x0058741c: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587420: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587424: dsra32 $s4, $s4, 0x18
label_0x587428:
    a0 = s0;                                                    // 0x00587428: move $a0, $s0
    func_00587a70();  // 587a70                                 // 0x0058742c: jal 0x587a70
    a1 = s1;                                                    // 0x00587430: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587434: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587438: dsra32 $s4, $s4, 0x18
    v0 = 3;                                                     // 0x0058743c: addiu $v0, $zero, 3
    if (s4 != v0) goto label_0x58758c;                          // 0x00587440: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x00587444: nop 
    goto label_0x58758c;                                        // 0x00587448: b 0x58758c
    s4 = 2;                                                     // 0x0058744c: addiu $s4, $zero, 2
label_0x587450:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x00587450: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x00587454: move $a0, $s1
    s2 = *(int16_t*)((s0) + 6);                                 // 0x00587458: lh $s2, 6($s0)
    func_00587b30();  // 587b30                                 // 0x0058745c: jal 0x587b30
    a1 = s0;                                                    // 0x00587460: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587464: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587468: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0058746c: dsra32 $s4, $s4, 0x18
label_0x587470:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x00587470: lh $a2, 0x6e($sp)
    a0 = s0;                                                    // 0x00587474: move $a0, $s0
    s2 = *(int16_t*)((s1) + 6);                                 // 0x00587478: lh $s2, 6($s1)
    func_00587b30();  // 587b30                                 // 0x0058747c: jal 0x587b30
    a1 = s1;                                                    // 0x00587480: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587484: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587488: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0058748c: dsra32 $s4, $s4, 0x18
label_0x587490:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x00587490: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x00587494: move $a0, $s1
    func_00587c20();  // 587c20                                 // 0x00587498: jal 0x587c20
    a1 = s0;                                                    // 0x0058749c: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x005874a0: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005874a4: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005874a8: dsra32 $s4, $s4, 0x18
label_0x5874ac:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x005874ac: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x005874b0: move $a0, $s1
    func_00587dc0();  // 587dc0                                 // 0x005874b4: jal 0x587dc0
    a1 = s0;                                                    // 0x005874b8: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x005874bc: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x005874c0: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005874c4: dsra32 $s4, $s4, 0x18
label_0x5874c8:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x005874c8: lh $a2, 0x6e($sp)
    a0 = s0;                                                    // 0x005874cc: move $a0, $s0
    func_00587dc0();  // 587dc0                                 // 0x005874d0: jal 0x587dc0
    a1 = s1;                                                    // 0x005874d4: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x005874d8: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x005874dc: dsra32 $s4, $s4, 0x18
    v0 = 2;                                                     // 0x005874e0: addiu $v0, $zero, 2
    if (s4 != v0) goto label_0x58758c;                          // 0x005874e4: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x005874e8: nop 
    goto label_0x58758c;                                        // 0x005874ec: b 0x58758c
    s4 = 3;                                                     // 0x005874f0: addiu $s4, $zero, 3
label_0x5874f4:
    a2 = *(int16_t*)((sp) + 0x6e);                              // 0x005874f4: lh $a2, 0x6e($sp)
    a0 = s1;                                                    // 0x005874f8: move $a0, $s1
    func_00587eb0();  // 587eb0                                 // 0x005874fc: jal 0x587eb0
    a1 = s0;                                                    // 0x00587500: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587504: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587508: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x0058750c: dsra32 $s4, $s4, 0x18
label_0x587510:
    a0 = s1;                                                    // 0x00587510: move $a0, $s1
    func_00587620();  // 587620                                 // 0x00587514: jal 0x587620
    a1 = s0;                                                    // 0x00587518: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x0058751c: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587520: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587524: dsra32 $s4, $s4, 0x18
label_0x587528:
    a0 = s0;                                                    // 0x00587528: move $a0, $s0
    func_00587620();  // 587620                                 // 0x0058752c: jal 0x587620
    a1 = s1;                                                    // 0x00587530: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587534: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587538: dsra32 $s4, $s4, 0x18
    v0 = 3;                                                     // 0x0058753c: addiu $v0, $zero, 3
    if (s4 != v0) goto label_0x58758c;                          // 0x00587540: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x00587544: nop 
    goto label_0x58758c;                                        // 0x00587548: b 0x58758c
    s4 = 2;                                                     // 0x0058754c: addiu $s4, $zero, 2
label_0x587550:
    a0 = s1;                                                    // 0x00587550: move $a0, $s1
    func_00587f40();  // 587f40                                 // 0x00587554: jal 0x587f40
    a1 = s0;                                                    // 0x00587558: move $a1, $s0
    s4 = (int64_t)v0 << 0x38;                                   // 0x0058755c: dsll32 $s4, $v0, 0x18
    goto label_0x58758c;                                        // 0x00587560: b 0x58758c
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587564: dsra32 $s4, $s4, 0x18
label_0x587568:
    a0 = s0;                                                    // 0x00587568: move $a0, $s0
    func_00587f40();  // 587f40                                 // 0x0058756c: jal 0x587f40
    a1 = s1;                                                    // 0x00587570: move $a1, $s1
    s4 = (int64_t)v0 << 0x38;                                   // 0x00587574: dsll32 $s4, $v0, 0x18
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00587578: dsra32 $s4, $s4, 0x18
    v0 = 3;                                                     // 0x0058757c: addiu $v0, $zero, 3
    if (s4 != v0) goto label_0x58758c;                          // 0x00587580: bne $s4, $v0, 0x58758c
    /* nop */                                                   // 0x00587584: nop 
    s4 = 2;                                                     // 0x00587588: addiu $s4, $zero, 2
label_0x58758c:
    v0 = (int64_t)s4 << 0x38;                                   // 0x0058758c: dsll32 $v0, $s4, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00587590: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x5875fc;                           // 0x00587594: beqz $v0, 0x5875fc
    /* nop */                                                   // 0x00587598: nop 
    v0 = *(int8_t*)(s1);                                        // 0x0058759c: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x5875cc;                           // 0x005875a0: beqz $v0, 0x5875cc
    /* nop */                                                   // 0x005875a4: nop 
    v1 = *(uint16_t*)((s1) + 0x28);                             // 0x005875a8: lhu $v1, 0x28($s1)
    v0 = 0x48 << 16;                                            // 0x005875ac: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005875b0: addiu $v0, $v0, -0x42d0
    a0 = v1 + -1;                                               // 0x005875b4: addiu $a0, $v1, -1
    v1 = a0 << 4;                                               // 0x005875b8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005875bc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005875c0: sll $v1, $v1, 8
    goto label_0x5875ec;                                        // 0x005875c4: b 0x5875ec
    a3 = v0 + v1;                                               // 0x005875c8: addu $a3, $v0, $v1
label_0x5875cc:
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x005875cc: lhu $v1, 0x28($s0)
    v0 = 0x48 << 16;                                            // 0x005875d0: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005875d4: addiu $v0, $v0, -0x42d0
    a0 = v1 + -1;                                               // 0x005875d8: addiu $a0, $v1, -1
    v1 = a0 << 4;                                               // 0x005875dc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005875e0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005875e4: sll $v1, $v1, 8
    a3 = v0 + v1;                                               // 0x005875e8: addu $a3, $v0, $v1
label_0x5875ec:
    a1 = *(int16_t*)((sp) + 0x6e);                              // 0x005875ec: lh $a1, 0x6e($sp)
    a0 = s3;                                                    // 0x005875f0: move $a0, $s3
    func_0058b360();  // 58b360                                 // 0x005875f4: jal 0x58b360
    a2 = s2;                                                    // 0x005875f8: move $a2, $s2
label_0x5875fc:
    v0 = s4;                                                    // 0x005875fc: move $v0, $s4
label_0x587600:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00587600: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00587604: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00587608: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058760c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587610: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587614: lq $s0, 0($sp)
    return;                                                     // 0x00587618: jr $ra
    sp = sp + 0x70;                                             // 0x0058761c: addiu $sp, $sp, 0x70
}