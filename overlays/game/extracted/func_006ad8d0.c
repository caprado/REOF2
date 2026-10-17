void func_006ad8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad8d0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006ad8d4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad8d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad8dc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006ad8e0: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad8e4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6ad960;                          // 0x006ad8e8: beq $v1, $a1, 0x6ad960
    s0 = a0;                                                    // 0x006ad8ec: move $s0, $a0
    if (v1 == 0) goto label_0x6ad900;                           // 0x006ad8f0: beqz $v1, 0x6ad900
    /* nop */                                                   // 0x006ad8f4: nop 
    goto label_0x6ad9d0;                                        // 0x006ad8f8: b 0x6ad9d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad8fc: ld $ra, 0x10($sp)
label_0x6ad900:
    v0 = v1 + 1;                                                // 0x006ad900: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ad904: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006ad908: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x6ad928;                           // 0x006ad90c: bgez $v0, 0x6ad928
    /* nop */                                                   // 0x006ad910: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad914: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006ad918: jal 0x6b12f0
    a1 = 7;                                                     // 0x006ad91c: addiu $a1, $zero, 7
    goto label_0x6ad938;                                        // 0x006ad920: b 0x6ad938
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ad924: lbu $v1, -0x5f20($gp)
label_0x6ad928:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ad928: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006ad92c: jal 0x6b12f0
    a1 = 8;                                                     // 0x006ad930: addiu $a1, $zero, 8
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ad934: lbu $v1, -0x5f20($gp)
label_0x6ad938:
    a0 = s0;                                                    // 0x006ad938: move $a0, $s0
    v0 = v1 << 4;                                               // 0x006ad93c: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x006ad940: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x006ad944: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x006ad948: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006ad94c: sll $v0, $v0, 2
    func_0055efb0();  // 55efb0                                 // 0x006ad950: jal 0x55efb0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006ad954: sh $v0, 0x9a($s0)
    goto label_0x6ad9cc;                                        // 0x006ad958: b 0x6ad9cc
    /* nop */                                                   // 0x006ad95c: nop 
label_0x6ad960:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ad960: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ad964: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ad968: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ad96c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ad970: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x6ad998;                            // 0x006ad974: bltz $v0, 0x6ad998
    a0 = s0;                                                    // 0x006ad978: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006ad97c: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x006ad980: slti $at, $a0, 0x800
    if (at == 0) goto label_0x6ad9a8;                           // 0x006ad984: beqz $at, 0x6ad9a8
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x006ad988: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x6ad9a8;                           // 0x006ad98c: bnez $at, 0x6ad9a8
    /* nop */                                                   // 0x006ad990: nop 
    a0 = s0;                                                    // 0x006ad994: move $a0, $s0
label_0x6ad998:
    func_006af250();  // 6af250                                 // 0x006ad998: jal 0x6af250
    /* nop */                                                   // 0x006ad99c: nop 
    goto label_0x6ad9c0;                                        // 0x006ad9a0: b 0x6ad9c0
    v0 = 0x3f80 << 16;                                          // 0x006ad9a4: lui $v0, 0x3f80
label_0x6ad9a8:
    func_006115b0();  // 6115b0                                 // 0x006ad9a8: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x006ad9ac: lh $a1, 0x9a($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ad9b0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006ad9b4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ad9b8: sh $v0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x006ad9bc: lui $v0, 0x3f80
label_0x6ad9c0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ad9c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ad9c4: jal 0x55eb00
    a0 = s0;                                                    // 0x006ad9c8: move $a0, $s0
label_0x6ad9cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ad9cc: ld $ra, 0x10($sp)
label_0x6ad9d0:
    s0 = *(vec128_t*)(sp);                                      // 0x006ad9d0: lq $s0, 0($sp)
    return;                                                     // 0x006ad9d4: jr $ra
    sp = sp + 0x20;                                             // 0x006ad9d8: addiu $sp, $sp, 0x20
}