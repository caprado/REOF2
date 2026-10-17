void func_00611280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00611280: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00611284: sd $ra, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00611288: lhu $v1, 0x546($a0)
    v1 = v1 & 4;                                                // 0x0061128c: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x6112a4;                           // 0x00611290: bnez $v1, 0x6112a4
    /* nop */                                                   // 0x00611294: nop 
    a1 = 2;                                                     // 0x00611298: addiu $a1, $zero, 2
    func_005ac100();  // 5ac100                                 // 0x0061129c: jal 0x5ac100
    a2 = 7;                                                     // 0x006112a0: addiu $a2, $zero, 7
label_0x6112a4:
    ra = *(int64_t*)(sp);                                       // 0x006112a4: ld $ra, 0($sp)
    return;                                                     // 0x006112a8: jr $ra
    sp = sp + 0x10;                                             // 0x006112ac: addiu $sp, $sp, 0x10
}