void func_00165080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00165080: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00165084: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x1b74);                            // 0x00165088: lw $v0, 0x1b74($a0)
    func_00131bb8();  // 131bb8                                 // 0x0016508c: jal 0x131bb8
    a0 = *(int32_t*)(v0);                                       // 0x00165090: lw $a0, 0($v0)
    v0 = v0 ^ 3;                                                // 0x00165094: xori $v0, $v0, 3
    ra = *(int64_t*)(sp);                                       // 0x00165098: ld $ra, 0($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0016509c: sltiu $v0, $v0, 1
    return;                                                     // 0x001650a0: jr $ra
    sp = sp + 0x10;                                             // 0x001650a4: addiu $sp, $sp, 0x10
}