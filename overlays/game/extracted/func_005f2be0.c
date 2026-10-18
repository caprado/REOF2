/** @category game/physics @status complete @author caprado */
void func_005f2be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005f2be0: addiu $sp, $sp, -0x40
    t0 = a2;                                                    // 0x005f2be4: move $t0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f2be8: sd $ra, 0x20($sp)
    a3 = sp + 0x3e;                                             // 0x005f2bec: addiu $a3, $sp, 0x3e
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f2bf0: sq $s1, 0x10($sp)
    t1 = sp + 0x3f;                                             // 0x005f2bf4: addiu $t1, $sp, 0x3f
    *(vec128_t*)(sp) = s0;                                      // 0x005f2bf8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005f2bfc: move $s1, $a0
    s0 = a1;                                                    // 0x005f2c00: move $s0, $a1
    t2 = sp + 0x3c;                                             // 0x005f2c04: addiu $t2, $sp, 0x3c
    a1 = sp + 0x30;                                             // 0x005f2c08: addiu $a1, $sp, 0x30
    a2 = s0;                                                    // 0x005f2c0c: move $a2, $s0
    func_005f2c40();  // 5f2c40                                 // 0x005f2c10: jal 0x5f2c40
    t3 = 1;                                                     // 0x005f2c14: addiu $t3, $zero, 1
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x005f2c18: swc1 $f0, 0x34($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f2c1c: lwc1 $f0, 0($s1)
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x005f2c20: swc1 $f0, 0x30($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005f2c24: lwc1 $f0, 8($s1)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005f2c28: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f2c2c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f2c30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f2c34: lq $s0, 0($sp)
    return;                                                     // 0x005f2c38: jr $ra
    sp = sp + 0x40;                                             // 0x005f2c3c: addiu $sp, $sp, 0x40
}