void func_005ec480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ec480: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ec484: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ec488: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ec48c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ec490: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ec4fc;                          // 0x005ec494: beq $a1, $v1, 0x5ec4fc
    s0 = a0;                                                    // 0x005ec498: move $s0, $a0
    if (a1 == 0) goto label_0x5ec4ac;                           // 0x005ec49c: beqz $a1, 0x5ec4ac
    /* nop */                                                   // 0x005ec4a0: nop 
    goto label_0x5ec548;                                        // 0x005ec4a4: b 0x5ec548
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ec4a8: ld $ra, 0x10($sp)
label_0x5ec4ac:
    v0 = a1 + 1;                                                // 0x005ec4ac: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ec4b0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x005ec4b4: lbu $v0, 0xb37($s0)
    if (v0 == 0) goto label_0x5ec4c8;                           // 0x005ec4b8: beqz $v0, 0x5ec4c8
    a0 = v1;                                                    // 0x005ec4bc: move $a0, $v1
    goto label_0x5ec4ec;                                        // 0x005ec4c0: b 0x5ec4ec
    a1 = 9;                                                     // 0x005ec4c4: addiu $a1, $zero, 9
label_0x5ec4c8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005ec4c8: jal 0x1ae5c0
    /* nop */                                                   // 0x005ec4cc: nop 
    v1 = v0 & 0xffff;                                           // 0x005ec4d0: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x005ec4d4: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005ec4d8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005ec4dc: nop 
    /* nop */                                                   // 0x005ec4e0: nop 
    v0 = hi;                                                    // 0x005ec4e4: mfhi $v0
    a1 = v0 + 6;                                                // 0x005ec4e8: addiu $a1, $v0, 6
label_0x5ec4ec:
    func_005f0c30();  // 5f0c30                                 // 0x005ec4ec: jal 0x5f0c30
    a0 = s0;                                                    // 0x005ec4f0: move $a0, $s0
    goto label_0x5ec544;                                        // 0x005ec4f4: b 0x5ec544
    /* nop */                                                   // 0x005ec4f8: nop 
label_0x5ec4fc:
    v0 = 0x3f80 << 16;                                          // 0x005ec4fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ec500: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ec504: jal 0x55eb00
    /* nop */                                                   // 0x005ec508: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ec50c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ec510: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ec544;                           // 0x005ec514: blez $v1, 0x5ec544
    a0 = s0;                                                    // 0x005ec518: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005ec51c: jal 0x612150
    a1 = 0xfa;                                                  // 0x005ec520: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5ec53c;                           // 0x005ec524: beqz $v0, 0x5ec53c
    a0 = s0;                                                    // 0x005ec528: move $a0, $s0
    func_005f06e0();  // 5f06e0                                 // 0x005ec52c: jal 0x5f06e0
    a0 = s0;                                                    // 0x005ec530: move $a0, $s0
    goto label_0x5ec544;                                        // 0x005ec534: b 0x5ec544
    /* nop */                                                   // 0x005ec538: nop 
label_0x5ec53c:
    func_005f05b0();  // 5f05b0                                 // 0x005ec53c: jal 0x5f05b0
    /* nop */                                                   // 0x005ec540: nop 
label_0x5ec544:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ec544: ld $ra, 0x10($sp)
label_0x5ec548:
    s0 = *(vec128_t*)(sp);                                      // 0x005ec548: lq $s0, 0($sp)
    return;                                                     // 0x005ec54c: jr $ra
    sp = sp + 0x20;                                             // 0x005ec550: addiu $sp, $sp, 0x20
}