/** @category game/physics @status complete @author caprado */
void func_005f2b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005f2b10: addiu $sp, $sp, -0x60
    t0 = a2;                                                    // 0x005f2b14: move $t0, $a2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f2b18: sd $ra, 0x10($sp)
    a2 = sp + 0x20;                                             // 0x005f2b1c: addiu $a2, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x005f2b20: sq $s0, 0($sp)
    t3 = 0;                                                     // 0x005f2b24: move $t3, $zero
    s0 = a0;                                                    // 0x005f2b28: move $s0, $a0
    a0 = a1;                                                    // 0x005f2b2c: move $a0, $a1
    a3 = s0 + 0x174;                                            // 0x005f2b30: addiu $a3, $s0, 0x174
    a1 = s0 + 0x178;                                            // 0x005f2b34: addiu $a1, $s0, 0x178
    t1 = s0 + 0x175;                                            // 0x005f2b38: addiu $t1, $s0, 0x175
    func_005f2c40();  // 5f2c40                                 // 0x005f2b3c: jal 0x5f2c40
    t2 = s0 + 0x176;                                            // 0x005f2b40: addiu $t2, $s0, 0x176
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x005f2b44: swc1 $f0, 0x170($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f2b48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f2b4c: lq $s0, 0($sp)
    return;                                                     // 0x005f2b50: jr $ra
    sp = sp + 0x60;                                             // 0x005f2b54: addiu $sp, $sp, 0x60
}