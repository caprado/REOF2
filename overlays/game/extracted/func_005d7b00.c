void func_005d7b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7b00: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x005d7b04: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7b08: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005d7b0c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005d7b10: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005d7b14: sb $a1, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7b18: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7b6c;                          // 0x005d7b1c: beq $a1, $v1, 0x5d7b6c
    s0 = a0;                                                    // 0x005d7b20: move $s0, $a0
    if (a1 == 0) goto label_0x5d7b34;                           // 0x005d7b24: beqz $a1, 0x5d7b34
    /* nop */                                                   // 0x005d7b28: nop 
    goto label_0x5d7be4;                                        // 0x005d7b2c: b 0x5d7be4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7b30: ld $ra, 0x10($sp)
label_0x5d7b34:
    v0 = a1 + 1;                                                // 0x005d7b34: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d7b38: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7b3c: mtc1 $zero, $f12
    a1 = 0x16;                                                  // 0x005d7b40: addiu $a1, $zero, 0x16
    func_005d9db0();  // 5d9db0                                 // 0x005d7b44: jal 0x5d9db0
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005d7b48: sh $zero, 0xc4c($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d7b4c: lbu $v1, -0x5f20($gp)
    a0 = 0x3c;                                                  // 0x005d7b50: addiu $a0, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d7b54: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d7b58: nop 
    /* nop */                                                   // 0x005d7b5c: nop 
    v1 = lo;                                                    // 0x005d7b60: mflo $v1
    goto label_0x5d7be0;                                        // 0x005d7b64: b 0x5d7be0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d7b68: sh $v1, 0xe($s0)
label_0x5d7b6c:
    v0 = 0x3f80 << 16;                                          // 0x005d7b6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d7b70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d7b74: jal 0x55eb00
    /* nop */                                                   // 0x005d7b78: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d7b7c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d7b80: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d7b98;                           // 0x005d7b84: blez $v1, 0x5d7b98
    a0 = s0;                                                    // 0x005d7b88: move $a0, $s0
    a1 = 4;                                                     // 0x005d7b8c: addiu $a1, $zero, 4
    func_005d9860();  // 5d9860                                 // 0x005d7b90: jal 0x5d9860
    a2 = 0;                                                     // 0x005d7b94: move $a2, $zero
label_0x5d7b98:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d7b98: lhu $a0, 0x1e2($s0)
    v1 = 0x1b;                                                  // 0x005d7b9c: addiu $v1, $zero, 0x1b
    if (a0 != v1) goto label_0x5d7be0;                          // 0x005d7ba0: bne $a0, $v1, 0x5d7be0
    /* nop */                                                   // 0x005d7ba4: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d7ba8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005d7bac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d7bb0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d7bb4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d7bb8: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5d7be0;                           // 0x005d7bbc: bnez $v1, 0x5d7be0
    at = 0x49 << 16;                                            // 0x005d7bc0: lui $at, 0x49
    v1 = 0x1000 << 16;                                          // 0x005d7bc4: lui $v1, 0x1000
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d7bc8: lw $a0, -0xc($at)
    v1 = a0 & v1;                                               // 0x005d7bcc: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x5d7be0;                           // 0x005d7bd0: bnez $v1, 0x5d7be0
    a0 = 0x3c;                                                  // 0x005d7bd4: addiu $a0, $zero, 0x3c
    func_005433f0();  // 5433f0                                 // 0x005d7bd8: jal 0x5433f0
    a1 = 1;                                                     // 0x005d7bdc: addiu $a1, $zero, 1
label_0x5d7be0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7be0: ld $ra, 0x10($sp)
label_0x5d7be4:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7be4: lq $s0, 0($sp)
    return;                                                     // 0x005d7be8: jr $ra
    sp = sp + 0x20;                                             // 0x005d7bec: addiu $sp, $sp, 0x20
}