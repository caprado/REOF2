void func_00587eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00587eb0: addiu $sp, $sp, -0x50
    v0 = (int64_t)a2 << 0x30;                                   // 0x00587eb4: dsll32 $v0, $a2, 0x10
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587eb8: sd $ra, 0x30($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00587ebc: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587ec0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587ec4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00587ec8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00587ecc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00587ed0: move $s1, $a1
    if (v0 < 0) goto label_0x587f20;                            // 0x00587ed4: bltz $v0, 0x587f20
    s0 = 0;                                                     // 0x00587ed8: move $s0, $zero
    func_00589570();  // 589570                                 // 0x00587edc: jal 0x589570
    a1 = a2;                                                    // 0x00587ee0: move $a1, $a2
    a1 = s2;                                                    // 0x00587ee4: move $a1, $s2
    a0 = s1;                                                    // 0x00587ee8: move $a0, $s1
    a2 = sp + 0x4e;                                             // 0x00587eec: addiu $a2, $sp, 0x4e
    func_00588790();  // 588790                                 // 0x00587ef0: jal 0x588790
    s0 = 1;                                                     // 0x00587ef4: addiu $s0, $zero, 1
    v1 = (int64_t)v0 << 0x30;                                   // 0x00587ef8: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00587efc: dsra32 $v1, $v1, 0x10
    v0 = 0x14;                                                  // 0x00587f00: addiu $v0, $zero, 0x14
    if (v1 != v0) goto label_0x587f20;                          // 0x00587f04: bne $v1, $v0, 0x587f20
    /* nop */                                                   // 0x00587f08: nop 
    a1 = *(int16_t*)((sp) + 0x4e);                              // 0x00587f0c: lh $a1, 0x4e($sp)
    if (a1 < 0) goto label_0x587f24;                            // 0x00587f10: bltz $a1, 0x587f24
    v0 = s0;                                                    // 0x00587f14: move $v0, $s0
    func_00589570();  // 589570                                 // 0x00587f18: jal 0x589570
    a0 = s1;                                                    // 0x00587f1c: move $a0, $s1
label_0x587f20:
    v0 = s0;                                                    // 0x00587f20: move $v0, $s0
label_0x587f24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00587f24: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587f28: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587f2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587f30: lq $s0, 0($sp)
    return;                                                     // 0x00587f34: jr $ra
    sp = sp + 0x50;                                             // 0x00587f38: addiu $sp, $sp, 0x50
}