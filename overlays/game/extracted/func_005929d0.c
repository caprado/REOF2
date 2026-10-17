void func_005929d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005929d0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005929d4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005929d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005929dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005929e0: lbu $a1, 0xfd4($a0)
    if (a1 == v1) goto label_0x592af4;                          // 0x005929e4: beq $a1, $v1, 0x592af4
    s0 = a0;                                                    // 0x005929e8: move $s0, $a0
    v1 = 2;                                                     // 0x005929ec: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x592ae4;                          // 0x005929f0: beq $a1, $v1, 0x592ae4
    /* nop */                                                   // 0x005929f4: nop 
    v1 = 1;                                                     // 0x005929f8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x592a1c;                          // 0x005929fc: beq $a1, $v1, 0x592a1c
    /* nop */                                                   // 0x00592a00: nop 
    if (a1 == 0) goto label_0x592a18;                           // 0x00592a04: beqz $a1, 0x592a18
    v1 = a1 + 1;                                                // 0x00592a08: addiu $v1, $a1, 1
    goto label_0x592afc;                                        // 0x00592a0c: b 0x592afc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00592a10: ld $ra, 0x10($sp)
    v1 = a1 + 1;                                                // 0x00592a14: addiu $v1, $a1, 1
label_0x592a18:
    *(uint8_t*)((s0) + 0xfd4) = v1;                             // 0x00592a18: sb $v1, 0xfd4($s0)
label_0x592a1c:
    a0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x00592a1c: lbu $a0, 0xfd4($s0)
    v1 = 7;                                                     // 0x00592a20: addiu $v1, $zero, 7
    a0 = a0 + 1;                                                // 0x00592a24: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xfd4) = a0;                             // 0x00592a28: sb $a0, 0xfd4($s0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00592a2c: lbu $a0, 8($s0)
    if (a0 == v1) goto label_0x592af8;                          // 0x00592a30: beq $a0, $v1, 0x592af8
    /* nop */                                                   // 0x00592a34: nop 
    v1 = 5;                                                     // 0x00592a38: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x592af8;                          // 0x00592a3c: beq $a0, $v1, 0x592af8
    /* nop */                                                   // 0x00592a40: nop 
    v1 = 4;                                                     // 0x00592a44: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x592af8;                          // 0x00592a48: beq $a0, $v1, 0x592af8
    /* nop */                                                   // 0x00592a4c: nop 
    v1 = 3;                                                     // 0x00592a50: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x592af8;                          // 0x00592a54: beq $a0, $v1, 0x592af8
    /* nop */                                                   // 0x00592a58: nop 
    v1 = 1;                                                     // 0x00592a5c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x592a70;                          // 0x00592a60: beq $a0, $v1, 0x592a70
    /* nop */                                                   // 0x00592a64: nop 
    goto label_0x592a88;                                        // 0x00592a68: b 0x592a88
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00592a6c: sb $zero, 0x54b($s0)
label_0x592a70:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00592a70: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x592a84;                           // 0x00592a74: bnez $v1, 0x592a84
    /* nop */                                                   // 0x00592a78: nop 
    goto label_0x592af8;                                        // 0x00592a7c: b 0x592af8
    /* nop */                                                   // 0x00592a80: nop 
label_0x592a84:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00592a84: sb $zero, 0x54b($s0)
label_0x592a88:
    v1 = -2;                                                    // 0x00592a88: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00592a8c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00592a90: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00592a94: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00592a98: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00592a9c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00592aa0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00592aa4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00592aa8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00592aac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00592ab0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00592ab4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00592ab8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00592abc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00592ac0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00592ac4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00592ac8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00592acc: jal 0x55efb0
    a0 = s0;                                                    // 0x00592ad0: move $a0, $s0
    func_00640870();  // 640870                                 // 0x00592ad4: jal 0x640870
    a0 = s0;                                                    // 0x00592ad8: move $a0, $s0
    goto label_0x592af8;                                        // 0x00592adc: b 0x592af8
    /* nop */                                                   // 0x00592ae0: nop 
label_0x592ae4:
    func_006407d0();  // 6407d0                                 // 0x00592ae4: jal 0x6407d0
    /* nop */                                                   // 0x00592ae8: nop 
    goto label_0x592af8;                                        // 0x00592aec: b 0x592af8
    /* nop */                                                   // 0x00592af0: nop 
label_0x592af4:
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x00592af4: sb $zero, 0xfe8($s0)
label_0x592af8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00592af8: ld $ra, 0x10($sp)
label_0x592afc:
    s0 = *(vec128_t*)(sp);                                      // 0x00592afc: lq $s0, 0($sp)
    return;                                                     // 0x00592b00: jr $ra
    sp = sp + 0x20;                                             // 0x00592b04: addiu $sp, $sp, 0x20
}