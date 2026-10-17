void func_001312a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001312a0: addiu $sp, $sp, -0x30
    v0 = a1 + 0x3f;                                             // 0x001312a4: addiu $v0, $a1, 0x3f
    v1 = -0x40;                                                 // 0x001312a8: addiu $v1, $zero, -0x40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001312ac: sd $s1, 8($sp)
    s1 = v0 & v1;                                               // 0x001312b0: and $s1, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001312b4: sd $s3, 0x18($sp)
    v0 = s1 - a1;                                               // 0x001312b8: subu $v0, $s1, $a1
    s3 = a0;                                                    // 0x001312bc: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001312c0: sd $s2, 0x10($sp)
    s2 = a2 - v0;                                               // 0x001312c4: subu $s2, $a2, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x001312c8: sd $s0, 0($sp)
    if (s3 < 0) goto label_0x1312e4;                            // 0x001312cc: bltz $s3, 0x1312e4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001312d0: sd $ra, 0x20($sp)
    if (a1 == 0) { a0 = 0x22 << 16; goto label_0x1312e8; }      // 0x001312d4: beqzl $a1, 0x1312e8
    /* (delay slot executed only when the branch above is taken) */  // 0x001312d8: lui $a0, 0x22
    if (a2 >= 0) goto label_0x1312f8;                           // 0x001312dc: bgez $a2, 0x1312f8
    a0 = 0;                                                     // 0x001312e0: move $a0, $zero
label_0x1312e4:
    a0 = 0x22 << 16;                                            // 0x001312e4: lui $a0, 0x22
label_0x1312e8:
    func_00127d90();  // 127d90                                 // 0x001312e8: jal 0x127d90
    a0 = 0x00223728;  // a0 + 0x3728                            // 0x001312ec: addiu $a0, $a0, 0x3728
    goto label_0x13156c;                                        // 0x001312f0: b 0x13156c
    v0 = 0;                                                     // 0x001312f4: move $v0, $zero
label_0x1312f8:
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x001312f8: slti $v0, $a0, 0x10
    if (v0 == 0) goto label_0x131330;                           // 0x001312fc: beqz $v0, 0x131330
    v1 = 0x10;                                                  // 0x00131300: addiu $v1, $zero, 0x10
    v0 = a0 << 1;                                               // 0x00131304: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x00131308: addu $v0, $v0, $a0
    v0 = v0 << 4;                                               // 0x0013130c: sll $v0, $v0, 4
    v0 = v0 + a0;                                               // 0x00131310: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x00131314: sll $v0, $v0, 2
    v1 = 0x1f << 16;                                            // 0x00131318: lui $v1, 0x1f
    v1 = v1 + v0;                                               // 0x0013131c: addu $v1, $v1, $v0
    v1 = *(int8_t*)((v1) + 0x59c8);                             // 0x00131320: lb $v1, 0x59c8($v1)
    if (v1 != 0) { a0 = a0 + 1; goto label_0x1312f8; }          // 0x00131324: bnezl $v1, 0x1312f8
    /* (delay slot executed only when the branch above is taken) */  // 0x00131328: addiu $a0, $a0, 1
    v1 = 0x10;                                                  // 0x0013132c: addiu $v1, $zero, 0x10
label_0x131330:
    if (a0 == v1) goto label_0x13156c;                          // 0x00131330: beq $a0, $v1, 0x13156c
    v0 = 0;                                                     // 0x00131334: move $v0, $zero
    v0 = a0 << 1;                                               // 0x00131338: sll $v0, $a0, 1
    a1 = 0;                                                     // 0x0013133c: move $a1, $zero
    v0 = v0 + a0;                                               // 0x00131340: addu $v0, $v0, $a0
    a2 = 0xc4;                                                  // 0x00131344: addiu $a2, $zero, 0xc4
    v0 = v0 << 4;                                               // 0x00131348: sll $v0, $v0, 4
    v0 = v0 + a0;                                               // 0x0013134c: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x00131350: sll $v0, $v0, 2
    s0 = 0x1f << 16;                                            // 0x00131354: lui $s0, 0x1f
    s0 = 0x001f59c8;  // s0 + 0x59c8                            // 0x00131358: addiu $s0, $s0, 0x59c8
    s0 = s0 + v0;                                               // 0x0013135c: addu $s0, $s0, $v0
    func_00107c70();  // 107c70                                 // 0x00131360: jal 0x107c70
    a0 = s0;                                                    // 0x00131364: move $a0, $s0
    *(uint8_t*)((s0) + 3) = s3;                                 // 0x00131368: sb $s3, 3($s0)
    v0 = s3 << 6;                                               // 0x0013136c: sll $v0, $s3, 6
    t2 = 0x24;                                                  // 0x00131370: addiu $t2, $zero, 0x24
    v0 = v0 + s3;                                               // 0x00131374: addu $v0, $v0, $s3
    t0 = 0x2000;                                                // 0x00131378: addiu $t0, $zero, 0x2000
    v0 = v0 << 2;                                               // 0x0013137c: sll $v0, $v0, 2
    t1 = 0x2060;                                                // 0x00131380: addiu $t1, $zero, 0x2060
    v0 = v0 - s3;                                               // 0x00131384: subu $v0, $v0, $s3
    a2 = 0x24;                                                  // 0x00131388: addiu $a2, $zero, 0x24
    v0 = v0 << 6;                                               // 0x0013138c: sll $v0, $v0, 6
    *(uint32_t*)((s0) + 0x2c) = s1;                             // 0x00131390: sw $s1, 0x2c($s0)
    a1 = s2 - v0;                                               // 0x00131394: subu $a1, $s2, $v0
    v0 = s1 + v0;                                               // 0x00131398: addu $v0, $s1, $v0
    v1 = a1 + -0x124;                                           // 0x0013139c: addiu $v1, $a1, -0x124
    a1 = a1 + 0x6db;                                            // 0x001313a0: addiu $a1, $a1, 0x6db
    a3 = (v1 < 0) ? 1 : 0;                                      // 0x001313a4: slti $a3, $v1, 0
    a0 = v0;                                                    // 0x001313a8: move $a0, $v0
    if (a3 != 0) v1 = a1;                                       // 0x001313ac: movn $v1, $a1, $a3
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x001313b0: sw $v0, 0x20($s0)
    v1 = v1 >> 0xb;                                             // 0x001313b4: sra $v1, $v1, 0xb
    *(uint32_t*)((s0) + 0x30) = t0;                             // 0x001313b8: sw $t0, 0x30($s0)
    v1 = v1 << 0xb;                                             // 0x001313bc: sll $v1, $v1, 0xb
    *(uint32_t*)((s0) + 0x34) = t1;                             // 0x001313c0: sw $t1, 0x34($s0)
    a3 = v1 + t2;                                               // 0x001313c4: addu $a3, $v1, $t2
    a1 = v1;                                                    // 0x001313c8: move $a1, $v1
    v0 = v0 + a3;                                               // 0x001313cc: addu $v0, $v0, $a3
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x001313d0: sw $v1, 0x24($s0)
    *(uint32_t*)((s0) + 0xb0) = v0;                             // 0x001313d4: sw $v0, 0xb0($s0)
    *(uint32_t*)((s0) + 0x28) = t2;                             // 0x001313d8: sw $t2, 0x28($s0)
    func_0013f568();  // 13f568                                 // 0x001313dc: jal 0x13f568
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x001313e0: sw $zero, 0x14($s0)
    if (v0 == 0) goto label_0x131490;                           // 0x001313e4: beqz $v0, 0x131490
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x001313e8: sw $v0, 0x10($s0)
    a0 = v0;                                                    // 0x001313ec: move $a0, $v0
    func_00130098();  // 130098                                 // 0x001313f0: jal 0x130098
    a1 = 0;                                                     // 0x001313f4: move $a1, $zero
    if (v0 == 0) goto label_0x131490;                           // 0x001313f8: beqz $v0, 0x131490
    *(uint32_t*)((s0) + 8) = v0;                                // 0x001313fc: sw $v0, 8($s0)
    if (s3 <= 0) goto label_0x131450;                           // 0x00131400: blez $s3, 0x131450
    s1 = 0;                                                     // 0x00131404: move $s1, $zero
    s2 = s0 + 0x18;                                             // 0x00131408: addiu $s2, $s0, 0x18
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x0013140c: lw $a2, 0x34($s0)
label_0x131410:
    a1 = *(int32_t*)((s0) + 0x30);                              // 0x00131410: lw $a1, 0x30($s0)
    a0 = lo = (uint64_t)a2 * s1; hi = high32;                   // 0x00131414: mult $a0, $a2, $s1
    s1 = s1 + 1;                                                // 0x00131418: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x0013141c: lw $v0, 0x2c($s0)
    a2 = a2 - a1;                                               // 0x00131420: subu $a2, $a2, $a1
    a2 = a2 << 1;                                               // 0x00131424: sll $a2, $a2, 1
    a1 = a1 << 1;                                               // 0x00131428: sll $a1, $a1, 1
    a0 = a0 << 1;                                               // 0x0013142c: sll $a0, $a0, 1
    func_0013f568();  // 13f568                                 // 0x00131430: jal 0x13f568
    a0 = v0 + a0;                                               // 0x00131434: addu $a0, $v0, $a0
    v1 = (s1 < s3) ? 1 : 0;                                     // 0x00131438: slt $v1, $s1, $s3
    *(uint32_t*)(s2) = v0;                                      // 0x0013143c: sw $v0, 0($s2)
    if (v0 == 0) goto label_0x131490;                           // 0x00131440: beqz $v0, 0x131490
    s2 = s2 + 4;                                                // 0x00131444: addiu $s2, $s2, 4
    if (v1 != 0) { a2 = *(int32_t*)((s0) + 0x34); goto label_0x131410; }  // 0x00131448: bnezl $v1, 0x131410
    /* (delay slot executed only when the branch above is taken) */  // 0x0013144c: lw $a2, 0x34($s0)
label_0x131450:
    s1 = s0 + 0x18;                                             // 0x00131450: addiu $s1, $s0, 0x18
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00131454: lw $a0, 0x10($s0)
    a1 = s3;                                                    // 0x00131458: move $a1, $s3
    func_0012c698();  // 12c698                                 // 0x0013145c: jal 0x12c698
    a2 = s1;                                                    // 0x00131460: move $a2, $s1
    if (v0 == 0) goto label_0x131490;                           // 0x00131464: beqz $v0, 0x131490
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00131468: sw $v0, 4($s0)
    a0 = s1;                                                    // 0x0013146c: move $a0, $s1
    func_0012c328();  // 12c328                                 // 0x00131470: jal 0x12c328
    a1 = s3;                                                    // 0x00131474: move $a1, $s3
    if (v0 == 0) goto label_0x131490;                           // 0x00131478: beqz $v0, 0x131490
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0013147c: sw $v0, 0xc($s0)
    func_0013c870();  // 13c870                                 // 0x00131480: jal 0x13c870
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00131484: lw $a0, 0x10($s0)
    if (v0 != 0) goto label_0x1314a0;                           // 0x00131488: bnez $v0, 0x1314a0
    *(uint32_t*)((s0) + 0x94) = v0;                             // 0x0013148c: sw $v0, 0x94($s0)
label_0x131490:
    func_001315d8();  // 1315d8                                 // 0x00131490: jal 0x1315d8
    a0 = s0;                                                    // 0x00131494: move $a0, $s0
    goto label_0x13156c;                                        // 0x00131498: b 0x13156c
    v0 = 0;                                                     // 0x0013149c: move $v0, $zero
label_0x1314a0:
    a1 = *(int32_t*)((s0) + 8);                                 // 0x001314a0: lw $a1, 8($s0)
    func_0013c9c8();  // 13c9c8                                 // 0x001314a4: jal 0x13c9c8
    a0 = v0;                                                    // 0x001314a8: move $a0, $v0
    a2 = 0x20 << 16;                                            // 0x001314ac: lui $a2, 0x20
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x001314b0: lw $v0, 0x24($s0)
    at = 0x3f59 << 16;                                          // 0x001314b4: lui $at, 0x3f59
    at = 0x3f599999;  // at | 0x9999                            // 0x001314b8: ori $at, $at, 0x9999
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x001314bc: mtc1 $at, $f1
    v1 = (v0 < 0) ? 1 : 0;                                      // 0x001314c0: slti $v1, $v0, 0
    a0 = v0 + 0x7ff;                                            // 0x001314c4: addiu $a0, $v0, 0x7ff
    if (v1 != 0) v0 = a0;                                       // 0x001314c8: movn $v0, $a0, $v1
    a1 = g_00201d58;  // Global at 0x00201d58                   // 0x001314cc: lw $a1, 0x1d58($a2)
    v0 = v0 >> 0xb;                                             // 0x001314d0: sra $v0, $v0, 0xb
    *(uint16_t*)((s0) + 0x40) = 0;                              // 0x001314d4: sh $zero, 0x40($s0)
    v1 = v0 << 0x10;                                            // 0x001314d8: sll $v1, $v0, 0x10
    *(uint16_t*)((s0) + 0x3c) = v0;                             // 0x001314dc: sh $v0, 0x3c($s0)
    v1 = v1 >> 0x10;                                            // 0x001314e0: sra $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0x38) = a1;                             // 0x001314e4: sw $a1, 0x38($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x001314e8: mtc1 $v1, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001314ec: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x001314f0: mul.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x001314f4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x001314f8: mfc1 $v0, $f1
    if (s3 <= 0) goto label_0x13152c;                           // 0x001314fc: blez $s3, 0x13152c
    *(uint16_t*)((s0) + 0x3e) = v0;                             // 0x00131500: sh $v0, 0x3e($s0)
    s1 = s3;                                                    // 0x00131504: move $s1, $s3
    v1 = -0x80;                                                 // 0x00131508: addiu $v1, $zero, -0x80
    v0 = s0 + 0x42;                                             // 0x0013150c: addiu $v0, $s0, 0x42
label_0x131510:
    s1 = s1 + -1;                                               // 0x00131510: addiu $s1, $s1, -1
    *(uint16_t*)(v0) = v1;                                      // 0x00131514: sh $v1, 0($v0)
    /* nop */                                                   // 0x00131518: nop 
    /* nop */                                                   // 0x0013151c: nop 
    /* nop */                                                   // 0x00131520: nop 
    if (s1 != 0) goto label_0x131510;                           // 0x00131524: bnez $s1, 0x131510
    v0 = v0 + 2;                                                // 0x00131528: addiu $v0, $v0, 2
label_0x13152c:
    v1 = 1;                                                     // 0x0013152c: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0x46) = 0;                              // 0x00131530: sh $zero, 0x46($s0)
    *(uint8_t*)(s0) = v1;                                       // 0x00131534: sb $v1, 0($s0)
    v0 = s0;                                                    // 0x00131538: move $v0, $s0
    *(uint8_t*)((s0) + 0x6c) = v1;                              // 0x0013153c: sb $v1, 0x6c($s0)
    *(uint32_t*)((s0) + 0x54) = 0;                              // 0x00131540: sw $zero, 0x54($s0)
    *(uint32_t*)((s0) + 0x58) = 0;                              // 0x00131544: sw $zero, 0x58($s0)
    *(uint32_t*)((s0) + 0x5c) = 0;                              // 0x00131548: sw $zero, 0x5c($s0)
    *(uint16_t*)((s0) + 0x60) = 0;                              // 0x0013154c: sh $zero, 0x60($s0)
    *(uint32_t*)((s0) + 0x64) = 0;                              // 0x00131550: sw $zero, 0x64($s0)
    *(uint16_t*)((s0) + 0x68) = 0;                              // 0x00131554: sh $zero, 0x68($s0)
    *(uint16_t*)((s0) + 0x6a) = 0;                              // 0x00131558: sh $zero, 0x6a($s0)
    *(uint8_t*)((s0) + 0x6d) = v1;                              // 0x0013155c: sb $v1, 0x6d($s0)
    *(uint8_t*)((s0) + 0x72) = 0;                               // 0x00131560: sb $zero, 0x72($s0)
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x00131564: sw $zero, 0x88($s0)
    *(uint8_t*)((s0) + 0x98) = 0;                               // 0x00131568: sb $zero, 0x98($s0)
label_0x13156c:
    s0 = *(int64_t*)(sp);                                       // 0x0013156c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131570: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00131574: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00131578: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0013157c: ld $ra, 0x20($sp)
    return;                                                     // 0x00131580: jr $ra
    sp = sp + 0x30;                                             // 0x00131584: addiu $sp, $sp, 0x30
}