void func_00573bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00573bd0: addiu $sp, $sp, -0x10
    a0 = 0x16;                                                  // 0x00573bd4: addiu $a0, $zero, 0x16
    *(uint64_t*)(sp) = ra;                                      // 0x00573bd8: sd $ra, 0($sp)
    func_001b70c0();  // 1b70c0                                 // 0x00573bdc: jal 0x1b70c0
    a1 = a0;                                                    // 0x00573be0: move $a1, $a0
    at = 0x31 << 16;                                            // 0x00573be4: lui $at, 0x31
    v0 = 0 | 0xffff;                                            // 0x00573be8: ori $v0, $zero, 0xffff
    a1 = g_003136e8;  // Global at 0x003136e8                   // 0x00573bec: lh $a1, 0x36e8($at)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573bf0: lw $a0, -0x5d98($gp)
    at = 0x31 << 16;                                            // 0x00573bf4: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x00573bf8: lw $v1, 0x36e0($at)
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x00573bfc: divu $zero, $v1, $v0
    at = 6 << 16;                                               // 0x00573c00: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x00573c04: ori $at, $at, 0x8e89
    a0 = a0 + at;                                               // 0x00573c08: addu $a0, $a0, $at
    v0 = hi;                                                    // 0x00573c0c: mfhi $v0
    a2 = (int64_t)v0 << 0x30;                                   // 0x00573c10: dsll32 $a2, $v0, 0x10
    func_00552f10();  // 552f10                                 // 0x00573c14: jal 0x552f10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00573c18: dsra32 $a2, $a2, 0x10
    v1 = (int64_t)v0 << 0x38;                                   // 0x00573c1c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00573c20: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x573c94;                           // 0x00573c24: beqz $v1, 0x573c94
    /* nop */                                                   // 0x00573c28: nop 
    v0 = -1;                                                    // 0x00573c2c: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x573c64;                          // 0x00573c30: beq $v1, $v0, 0x573c64
    v0 = 1;                                                     // 0x00573c34: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x573c48;                          // 0x00573c38: beq $v1, $v0, 0x573c48
    /* nop */                                                   // 0x00573c3c: nop 
    goto label_0x573cb0;                                        // 0x00573c40: b 0x573cb0
    v0 = 0;                                                     // 0x00573c44: move $v0, $zero
label_0x573c48:
    func_00554fa0();  // 554fa0                                 // 0x00573c48: jal 0x554fa0
    /* nop */                                                   // 0x00573c4c: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573c50: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573c54: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x00573c58: ori $at, $at, 0x8e89
    goto label_0x573cb0;                                        // 0x00573c5c: b 0x573cb0
    v0 = v0 + at;                                               // 0x00573c60: addu $v0, $v0, $at
label_0x573c64:
    func_00554fa0();  // 554fa0                                 // 0x00573c64: jal 0x554fa0
    /* nop */                                                   // 0x00573c68: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573c6c: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573c70: lui $at, 7
    v1 = -1;                                                    // 0x00573c74: addiu $v1, $zero, -1
    at = v0 + at;                                               // 0x00573c78: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x7177) = v1;                           // 0x00573c7c: sb $v1, -0x7177($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573c80: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573c84: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x00573c88: ori $at, $at, 0x8e89
    goto label_0x573cb0;                                        // 0x00573c8c: b 0x573cb0
    v0 = v0 + at;                                               // 0x00573c90: addu $v0, $v0, $at
label_0x573c94:
    v0 = 0x4280 << 16;                                          // 0x00573c94: lui $v0, 0x4280
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00573c98: mtc1 $v0, $f12
    func_00555000();  // 555000                                 // 0x00573c9c: jal 0x555000
    a0 = 0x12c;                                                 // 0x00573ca0: addiu $a0, $zero, 0x12c
    func_005546f0();  // 5546f0                                 // 0x00573ca4: jal 0x5546f0
    a0 = 0;                                                     // 0x00573ca8: move $a0, $zero
    v0 = 0;                                                     // 0x00573cac: move $v0, $zero
label_0x573cb0:
    ra = *(int64_t*)(sp);                                       // 0x00573cb0: ld $ra, 0($sp)
    return;                                                     // 0x00573cb4: jr $ra
    sp = sp + 0x10;                                             // 0x00573cb8: addiu $sp, $sp, 0x10
}