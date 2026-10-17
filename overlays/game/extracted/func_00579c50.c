void func_00579c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00579c50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00579c54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00579c58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00579c5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00579c60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x579cb4;                          // 0x00579c64: beq $a1, $v1, 0x579cb4
    s0 = a0;                                                    // 0x00579c68: move $s0, $a0
    if (a1 == 0) goto label_0x579c7c;                           // 0x00579c6c: beqz $a1, 0x579c7c
    /* nop */                                                   // 0x00579c70: nop 
    goto label_0x579d28;                                        // 0x00579c74: b 0x579d28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579c78: ld $ra, 0x10($sp)
label_0x579c7c:
    v0 = a1 + 1;                                                // 0x00579c7c: addiu $v0, $a1, 1
    a1 = 0x15e;                                                 // 0x00579c80: addiu $a1, $zero, 0x15e
    func_0057a6e0();  // 57a6e0                                 // 0x00579c84: jal 0x57a6e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00579c88: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x00579c8c: sb $zero, 0xb36($s0)
    a0 = s0;                                                    // 0x00579c90: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00579c94: lbu $v0, 0x115($s0)
    a1 = 0xf;                                                   // 0x00579c98: addiu $a1, $zero, 0xf
    a2 = 1;                                                     // 0x00579c9c: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00579ca0: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00579ca4: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00579ca8: sb $v0, 0x115($s0)
    goto label_0x579d24;                                        // 0x00579cac: b 0x579d24
    /* nop */                                                   // 0x00579cb0: nop 
label_0x579cb4:
    v0 = 0x3f80 << 16;                                          // 0x00579cb4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579cb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00579cbc: jal 0x55eb00
    /* nop */                                                   // 0x00579cc0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00579cc4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00579cc8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x579ce8;                           // 0x00579ccc: blez $v1, 0x579ce8
    a0 = s0;                                                    // 0x00579cd0: move $a0, $s0
    a1 = 1;                                                     // 0x00579cd4: addiu $a1, $zero, 1
    func_0057a480();  // 57a480                                 // 0x00579cd8: jal 0x57a480
    a2 = 0;                                                     // 0x00579cdc: move $a2, $zero
    goto label_0x579d24;                                        // 0x00579ce0: b 0x579d24
    /* nop */                                                   // 0x00579ce4: nop 
label_0x579ce8:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x00579ce8: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x00579cec: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x579d24;                          // 0x00579cf0: bne $a0, $v1, 0x579d24
    a0 = s0;                                                    // 0x00579cf4: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x00579cf8: jal 0x57e600
    /* nop */                                                   // 0x00579cfc: nop 
    if (v0 == 0) goto label_0x579d24;                           // 0x00579d00: beqz $v0, 0x579d24
    /* nop */                                                   // 0x00579d04: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00579d08: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x00579d0c: move $a0, $s0
    a1 = 2;                                                     // 0x00579d10: addiu $a1, $zero, 2
    a2 = 1;                                                     // 0x00579d14: addiu $a2, $zero, 1
    v0 = v0 | 0x2000;                                           // 0x00579d18: ori $v0, $v0, 0x2000
    func_0057a480();  // 57a480                                 // 0x00579d1c: jal 0x57a480
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00579d20: sw $v0, 0xcb0($s0)
label_0x579d24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00579d24: ld $ra, 0x10($sp)
label_0x579d28:
    s0 = *(vec128_t*)(sp);                                      // 0x00579d28: lq $s0, 0($sp)
    return;                                                     // 0x00579d2c: jr $ra
    sp = sp + 0x20;                                             // 0x00579d30: addiu $sp, $sp, 0x20
}