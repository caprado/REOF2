/** @category utility/math @status complete @author caprado */
void func_00191f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00191f60: addiu $sp, $sp, -0x20
    t1 = a0;                                                    // 0x00191f64: move $t1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00191f68: sd $ra, 0($sp)
    a2 = a1;                                                    // 0x00191f6c: move $a2, $a1
    func_0018f3a0();  // 18f3a0                                 // 0x00191f70: jal 0x18f3a0
    a0 = sp + 0x10;                                             // 0x00191f74: addiu $a0, $sp, 0x10
    FPU_F0 = *(float*)((sp) + 0x10);  // Load float             // 0x00191f78: lwc1 $f0, 0x10($sp)
    *(float*)(t1) = FPU_F0;  // Store float                     // 0x00191f7c: swc1 $f0, 0($t1)
    FPU_F0 = *(float*)((sp) + 0x14);  // Load float             // 0x00191f80: lwc1 $f0, 0x14($sp)
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x00191f84: swc1 $f0, 0($a2)
    ra = *(int64_t*)(sp);                                       // 0x00191f88: ld $ra, 0($sp)
    return;                                                     // 0x00191f8c: jr $ra
    sp = sp + 0x20;                                             // 0x00191f90: addiu $sp, $sp, 0x20
}