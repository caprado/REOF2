void func_006a2ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006a2ee0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006a2ee4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006a2ee8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006a2eec: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006a2ef0: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006a2ef4: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006a2ef8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006a2efc: swc1 $f20, 0($sp)
    func_006159e0();  // 6159e0                                 // 0x006a2f00: jal 0x6159e0
    FPU_F20 = FPU_F12;                                          // 0x006a2f04: mov.s $f20, $f12
    v0 = v0 & 0xff;                                             // 0x006a2f08: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6a2f1c;                           // 0x006a2f0c: bnez $v0, 0x6a2f1c
    s1 = 0;                                                     // 0x006a2f10: move $s1, $zero
    goto label_0x6a2fb0;                                        // 0x006a2f14: b 0x6a2fb0
    v0 = 0xff;                                                  // 0x006a2f18: addiu $v0, $zero, 0xff
label_0x6a2f1c:
    goto label_0x6a2f9c;                                        // 0x006a2f1c: b 0x6a2f9c
    s0 = (int64_t)s1 << 0x30;                                   // 0x006a2f20: dsll32 $s0, $s1, 0x10
label_0x6a2f24:
    v0 = 0x48 << 16;                                            // 0x006a2f24: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x006a2f28: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006a2f2c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006a2f30: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x006a2f34: move $a1, $zero
    s3 = v0 + v1;                                               // 0x006a2f38: addu $s3, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x006a2f3c: jal 0x639f10
    a0 = s3;                                                    // 0x006a2f40: move $a0, $s3
    if (v0 != 0) goto label_0x6a2f8c;                           // 0x006a2f44: bnez $v0, 0x6a2f8c
    /* nop */                                                   // 0x006a2f48: nop 
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x006a2f4c: lw $v0, 0xbb8($s3)
    v0 = v0 & 8;                                                // 0x006a2f50: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6a2f90;                           // 0x006a2f54: bnez $v0, 0x6a2f90
    v0 = s1 + 1;                                                // 0x006a2f58: addiu $v0, $s1, 1
    func_0063c9e0();  // 63c9e0                                 // 0x006a2f5c: jal 0x63c9e0
    a0 = s3;                                                    // 0x006a2f60: move $a0, $s3
    if (v0 != 0) goto label_0x6a2f8c;                           // 0x006a2f64: bnez $v0, 0x6a2f8c
    a1 = (int64_t)s1 << 0x38;                                   // 0x006a2f68: dsll32 $a1, $s1, 0x18
    a0 = s2;                                                    // 0x006a2f6c: move $a0, $s2
    func_0057de40();  // 57de40                                 // 0x006a2f70: jal 0x57de40
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006a2f74: dsra32 $a1, $a1, 0x18
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x006a2f78: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x6a2f8c;                         // 0x006a2f7c: bc1f 0x6a2f8c
    v0 = s0 + 1;                                                // 0x006a2f80: addiu $v0, $s0, 1
    goto label_0x6a2fb0;                                        // 0x006a2f84: b 0x6a2fb0
    v0 = v0 & 0xff;                                             // 0x006a2f88: andi $v0, $v0, 0xff
label_0x6a2f8c:
    v0 = s1 + 1;                                                // 0x006a2f8c: addiu $v0, $s1, 1
label_0x6a2f90:
    s1 = (int64_t)v0 << 0x30;                                   // 0x006a2f90: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x006a2f94: dsra32 $s1, $s1, 0x10
    s0 = (int64_t)s1 << 0x30;                                   // 0x006a2f98: dsll32 $s0, $s1, 0x10
label_0x6a2f9c:
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006a2f9c: dsra32 $s0, $s0, 0x10
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x006a2fa0: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6a2f24;                           // 0x006a2fa4: bnez $v0, 0x6a2f24
    v1 = s0 << 4;                                               // 0x006a2fa8: sll $v1, $s0, 4
    v0 = 0;                                                     // 0x006a2fac: move $v0, $zero
label_0x6a2fb0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006a2fb0: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a2fb4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006a2fb8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006a2fbc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006a2fc0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2fc4: lq $s0, 0x10($sp)
    return;                                                     // 0x006a2fc8: jr $ra
    sp = sp + 0x60;                                             // 0x006a2fcc: addiu $sp, $sp, 0x60
}