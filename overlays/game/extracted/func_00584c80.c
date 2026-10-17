void func_00584c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584c80: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00584c84: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584c88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584c8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00584c90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x584ccc;                          // 0x00584c94: beq $a1, $v1, 0x584ccc
    s0 = a0;                                                    // 0x00584c98: move $s0, $a0
    if (a1 == 0) goto label_0x584cac;                           // 0x00584c9c: beqz $a1, 0x584cac
    /* nop */                                                   // 0x00584ca0: nop 
    goto label_0x584cf8;                                        // 0x00584ca4: b 0x584cf8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584ca8: ld $ra, 0x10($sp)
label_0x584cac:
    v0 = a1 + 1;                                                // 0x00584cac: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00584cb0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00584cb4: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00584cb8: lbu $v0, 0xb($s0)
    func_005855f0();  // 5855f0                                 // 0x00584cbc: jal 0x5855f0
    a1 = v0 + 0xb;                                              // 0x00584cc0: addiu $a1, $v0, 0xb
    goto label_0x584cf4;                                        // 0x00584cc4: b 0x584cf4
    /* nop */                                                   // 0x00584cc8: nop 
label_0x584ccc:
    v0 = 0x3f80 << 16;                                          // 0x00584ccc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00584cd0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00584cd4: jal 0x55eb00
    /* nop */                                                   // 0x00584cd8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00584cdc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00584ce0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x584cf4;                           // 0x00584ce4: blez $v1, 0x584cf4
    a0 = s0;                                                    // 0x00584ce8: move $a0, $s0
    func_00585240();  // 585240                                 // 0x00584cec: jal 0x585240
    /* nop */                                                   // 0x00584cf0: nop 
label_0x584cf4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584cf4: ld $ra, 0x10($sp)
label_0x584cf8:
    s0 = *(vec128_t*)(sp);                                      // 0x00584cf8: lq $s0, 0($sp)
    return;                                                     // 0x00584cfc: jr $ra
    sp = sp + 0x20;                                             // 0x00584d00: addiu $sp, $sp, 0x20
}