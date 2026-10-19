/** @category game/physics @status complete @author caprado */
void func_005f2ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005f2ba0: addiu $sp, $sp, -0x60
    t1 = a1;                                                    // 0x005f2ba4: move $t1, $a1
    t0 = a2;                                                    // 0x005f2ba8: move $t0, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x005f2bac: sd $ra, 0($sp)
    a1 = sp + 0x50;                                             // 0x005f2bb0: addiu $a1, $sp, 0x50
    a2 = sp + 0x10;                                             // 0x005f2bb4: addiu $a2, $sp, 0x10
    a3 = sp + 0x5f;                                             // 0x005f2bb8: addiu $a3, $sp, 0x5f
    t2 = sp + 0x5c;                                             // 0x005f2bbc: addiu $t2, $sp, 0x5c
    func_005f2c40();  // 5f2c40                                 // 0x005f2bc0: jal 0x5f2c40
    t3 = 0;                                                     // 0x005f2bc4: move $t3, $zero
    ra = *(int64_t*)(sp);                                       // 0x005f2bc8: ld $ra, 0($sp)
    return;                                                     // 0x005f2bcc: jr $ra
    sp = sp + 0x60;                                             // 0x005f2bd0: addiu $sp, $sp, 0x60
}