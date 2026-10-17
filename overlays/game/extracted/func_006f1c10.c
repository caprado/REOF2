void func_006f1c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f1c10: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x006f1c14: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f1c18: sd $ra, 0x10($sp)
    v0 = 0x20 << 16;                                            // 0x006f1c1c: lui $v0, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x006f1c20: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006f1c24: lbu $v1, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x006f1c28: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f1c2c: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x006f1c30: sb $v1, 0xbfd($a0)
    v1 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006f1c34: lw $v1, -8($at)
    v0 = v1 & v0;                                               // 0x006f1c38: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f1c50;                           // 0x006f1c3c: beqz $v0, 0x6f1c50
    s0 = a0;                                                    // 0x006f1c40: move $s0, $a0
    v0 = 2;                                                     // 0x006f1c44: addiu $v0, $zero, 2
    goto label_0x6f1c80;                                        // 0x006f1c48: b 0x6f1c80
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f1c4c: sb $v0, 9($s0)
label_0x6f1c50:
    v0 = 0x428c << 16;                                          // 0x006f1c50: lui $v0, 0x428c
    a0 = 0x75 << 16;                                            // 0x006f1c54: lui $a0, 0x75
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f1c58: mtc1 $v0, $f12
    a0 = 0x0074e948;  // a0 + -0x16b8                           // 0x006f1c5c: addiu $a0, $a0, -0x16b8
    func_00615c30();  // 615c30                                 // 0x006f1c60: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x006f1c64: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x6f1c78;                           // 0x006f1c68: beqz $v0, 0x6f1c78
    /* nop */                                                   // 0x006f1c6c: nop 
    goto label_0x6f1c80;                                        // 0x006f1c70: b 0x6f1c80
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f1c74: sb $zero, 9($s0)
label_0x6f1c78:
    v0 = 1;                                                     // 0x006f1c78: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f1c7c: sb $v0, 9($s0)
label_0x6f1c80:
    v0 = 1;                                                     // 0x006f1c80: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006f1c84: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006f1c88: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f1c8c: sb $zero, 0xa($s0)
    func_006f1d20();  // 6f1d20                                 // 0x006f1c90: jal 0x6f1d20
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f1c94: sb $zero, 0xb($s0)
    v1 = 1;                                                     // 0x006f1c98: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f1c9c: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f1ca0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f1ca4: lq $s0, 0($sp)
    return;                                                     // 0x006f1ca8: jr $ra
    sp = sp + 0x20;                                             // 0x006f1cac: addiu $sp, $sp, 0x20
}