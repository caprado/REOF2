void func_005b6340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b6340: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b6344: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6348: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b634c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b6350: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b644c;                          // 0x005b6354: beq $a1, $v1, 0x5b644c
    s0 = a0;                                                    // 0x005b6358: move $s0, $a0
    v1 = 1;                                                     // 0x005b635c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b63d4;                          // 0x005b6360: beq $a1, $v1, 0x5b63d4
    /* nop */                                                   // 0x005b6364: nop 
    if (a1 == 0) goto label_0x5b6378;                           // 0x005b6368: beqz $a1, 0x5b6378
    /* nop */                                                   // 0x005b636c: nop 
    goto label_0x5b64c0;                                        // 0x005b6370: b 0x5b64c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6374: ld $ra, 0x10($sp)
label_0x5b6378:
    v0 = a1 + 1;                                                // 0x005b6378: addiu $v0, $a1, 1
    a0 = v1;                                                    // 0x005b637c: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b6380: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6384: sb $v0, 0xa($s0)
    v0 = v0 & 0xffff;                                           // 0x005b6388: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005b638c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5b63b0;                           // 0x005b6390: beqz $v0, 0x5b63b0
    /* nop */                                                   // 0x005b6394: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b6398: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b639c: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b63a0: jal 0x5b9fc0
    a1 = 5;                                                     // 0x005b63a4: addiu $a1, $zero, 5
    goto label_0x5b63c4;                                        // 0x005b63a8: b 0x5b63c4
    a0 = s0;                                                    // 0x005b63ac: move $a0, $s0
label_0x5b63b0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b63b0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b63b4: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b63b8: jal 0x5b9fc0
    a1 = 0x1b;                                                  // 0x005b63bc: addiu $a1, $zero, 0x1b
    a0 = s0;                                                    // 0x005b63c0: move $a0, $s0
label_0x5b63c4:
    func_0055efb0();  // 55efb0                                 // 0x005b63c4: jal 0x55efb0
    /* nop */                                                   // 0x005b63c8: nop 
    goto label_0x5b64bc;                                        // 0x005b63cc: b 0x5b64bc
    /* nop */                                                   // 0x005b63d0: nop 
label_0x5b63d4:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b63d4: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b63f0;                           // 0x005b63d8: beqz $v0, 0x5b63f0
    v0 = 0x3f80 << 16;                                          // 0x005b63dc: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b63e0: jal 0x5b9910
    /* nop */                                                   // 0x005b63e4: nop 
    goto label_0x5b64bc;                                        // 0x005b63e8: b 0x5b64bc
    /* nop */                                                   // 0x005b63ec: nop 
label_0x5b63f0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b63f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b63f4: jal 0x55eb00
    /* nop */                                                   // 0x005b63f8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b63fc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b6400: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005b6404: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5b6420;                          // 0x005b6408: bne $v1, $v0, 0x5b6420
    a0 = s0;                                                    // 0x005b640c: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b6410: jal 0x5b97a0
    a0 = s0;                                                    // 0x005b6414: move $a0, $s0
    goto label_0x5b64bc;                                        // 0x005b6418: b 0x5b64bc
    /* nop */                                                   // 0x005b641c: nop 
label_0x5b6420:
    func_00612150();  // 612150                                 // 0x005b6420: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b6424: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b64bc;                           // 0x005b6428: beqz $v0, 0x5b64bc
    /* nop */                                                   // 0x005b642c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b6430: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b6434: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6438: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b643c: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b6440: lbu $a0, 0xca2($s0)
    goto label_0x5b64bc;                                        // 0x005b6444: b 0x5b64bc
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b6448: sh $v0, 0xc($s0)
label_0x5b644c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b644c: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b6468;                           // 0x005b6450: beqz $v0, 0x5b6468
    /* nop */                                                   // 0x005b6454: nop 
    func_005b9910();  // 5b9910                                 // 0x005b6458: jal 0x5b9910
    /* nop */                                                   // 0x005b645c: nop 
    goto label_0x5b64b0;                                        // 0x005b6460: b 0x5b64b0
    v0 = 0x3f80 << 16;                                          // 0x005b6464: lui $v0, 0x3f80
label_0x5b6468:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b6468: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b646c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b6470: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b6474: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6478: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b64ac;                           // 0x005b647c: bgez $v0, 0x5b64ac
    a1 = 0xfa;                                                  // 0x005b6480: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b6484: jal 0x612150
    /* nop */                                                   // 0x005b6488: nop 
    if (v0 == 0) goto label_0x5b64a4;                           // 0x005b648c: beqz $v0, 0x5b64a4
    a0 = s0;                                                    // 0x005b6490: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b6494: jal 0x5b9910
    /* nop */                                                   // 0x005b6498: nop 
    goto label_0x5b64ac;                                        // 0x005b649c: b 0x5b64ac
    /* nop */                                                   // 0x005b64a0: nop 
label_0x5b64a4:
    v0 = 1;                                                     // 0x005b64a4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b64a8: sb $v0, 0xa($s0)
label_0x5b64ac:
    v0 = 0x3f80 << 16;                                          // 0x005b64ac: lui $v0, 0x3f80
label_0x5b64b0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b64b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b64b4: jal 0x55eb00
    a0 = s0;                                                    // 0x005b64b8: move $a0, $s0
label_0x5b64bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b64bc: ld $ra, 0x10($sp)
label_0x5b64c0:
    s0 = *(vec128_t*)(sp);                                      // 0x005b64c0: lq $s0, 0($sp)
    return;                                                     // 0x005b64c4: jr $ra
    sp = sp + 0x20;                                             // 0x005b64c8: addiu $sp, $sp, 0x20
}