void func_00604ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00604ca0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00604ca4: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00604ca8: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604cd0;                           // 0x00604cac: bnez $v0, 0x604cd0
    v0 = 0;                                                     // 0x00604cb0: move $v0, $zero
    func_00623e60();  // 623e60                                 // 0x00604cb4: jal 0x623e60
    /* nop */                                                   // 0x00604cb8: nop 
    if (v0 == 0) goto label_0x604ccc;                           // 0x00604cbc: beqz $v0, 0x604ccc
    /* nop */                                                   // 0x00604cc0: nop 
    goto label_0x604cd0;                                        // 0x00604cc4: b 0x604cd0
    v0 = 1;                                                     // 0x00604cc8: addiu $v0, $zero, 1
label_0x604ccc:
    v0 = 0;                                                     // 0x00604ccc: move $v0, $zero
label_0x604cd0:
    ra = *(int64_t*)(sp);                                       // 0x00604cd0: ld $ra, 0($sp)
    return;                                                     // 0x00604cd4: jr $ra
    sp = sp + 0x10;                                             // 0x00604cd8: addiu $sp, $sp, 0x10
}