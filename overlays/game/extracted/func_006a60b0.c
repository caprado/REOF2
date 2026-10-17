void func_006a60b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a60b0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a60b4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a60b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a60bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a60c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a6188;                          // 0x006a60c4: beq $a1, $v1, 0x6a6188
    s0 = a0;                                                    // 0x006a60c8: move $s0, $a0
    v1 = 1;                                                     // 0x006a60cc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a610c;                          // 0x006a60d0: beq $a1, $v1, 0x6a610c
    /* nop */                                                   // 0x006a60d4: nop 
    if (a1 == 0) goto label_0x6a60e8;                           // 0x006a60d8: beqz $a1, 0x6a60e8
    /* nop */                                                   // 0x006a60dc: nop 
    goto label_0x6a61e0;                                        // 0x006a60e0: b 0x6a61e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a60e4: ld $ra, 0x10($sp)
label_0x6a60e8:
    v0 = a1 + 1;                                                // 0x006a60e8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a60ec: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x006a60f0: move $a1, $zero
    func_006aa920();  // 6aa920                                 // 0x006a60f4: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a60f8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a60fc: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6100: move $a0, $s0
    goto label_0x6a61dc;                                        // 0x006a6104: b 0x6a61dc
    /* nop */                                                   // 0x006a6108: nop 
label_0x6a610c:
    v0 = 0x3f80 << 16;                                          // 0x006a610c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6110: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a6114: jal 0x55eb00
    /* nop */                                                   // 0x006a6118: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a611c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a6120: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a6124: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a615c;                          // 0x006a6128: bne $a0, $v1, 0x6a615c
    a0 = s0;                                                    // 0x006a612c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a6130: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a6134: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a6138: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a613c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a6140: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6a61dc;                           // 0x006a6144: bgez $v1, 0x6a61dc
    a0 = s0;                                                    // 0x006a6148: move $a0, $s0
    func_006a9cf0();  // 6a9cf0                                 // 0x006a614c: jal 0x6a9cf0
    /* nop */                                                   // 0x006a6150: nop 
    goto label_0x6a61dc;                                        // 0x006a6154: b 0x6a61dc
    /* nop */                                                   // 0x006a6158: nop 
label_0x6a615c:
    func_00612150();  // 612150                                 // 0x006a615c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a6160: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a61dc;                           // 0x006a6164: beqz $v0, 0x6a61dc
    /* nop */                                                   // 0x006a6168: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a616c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006a6170: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6174: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006a6178: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006a617c: lbu $a0, 0xca2($s0)
    goto label_0x6a61dc;                                        // 0x006a6180: b 0x6a61dc
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a6184: sh $v0, 0xc($s0)
label_0x6a6188:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006a6188: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006a618c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a6190: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a6194: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a6198: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6a61d0;                           // 0x006a619c: bgez $v0, 0x6a61d0
    v0 = 0x3f80 << 16;                                          // 0x006a61a0: lui $v0, 0x3f80
    func_00612150();  // 612150                                 // 0x006a61a4: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a61a8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a61c4;                           // 0x006a61ac: beqz $v0, 0x6a61c4
    a0 = s0;                                                    // 0x006a61b0: move $a0, $s0
    func_006a9e30();  // 6a9e30                                 // 0x006a61b4: jal 0x6a9e30
    /* nop */                                                   // 0x006a61b8: nop 
    goto label_0x6a61cc;                                        // 0x006a61bc: b 0x6a61cc
    /* nop */                                                   // 0x006a61c0: nop 
label_0x6a61c4:
    v0 = 1;                                                     // 0x006a61c4: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a61c8: sb $v0, 0xa($s0)
label_0x6a61cc:
    v0 = 0x3f80 << 16;                                          // 0x006a61cc: lui $v0, 0x3f80
label_0x6a61d0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a61d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a61d4: jal 0x55eb00
    a0 = s0;                                                    // 0x006a61d8: move $a0, $s0
label_0x6a61dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a61dc: ld $ra, 0x10($sp)
label_0x6a61e0:
    s0 = *(vec128_t*)(sp);                                      // 0x006a61e0: lq $s0, 0($sp)
    return;                                                     // 0x006a61e4: jr $ra
    sp = sp + 0x20;                                             // 0x006a61e8: addiu $sp, $sp, 0x20
}