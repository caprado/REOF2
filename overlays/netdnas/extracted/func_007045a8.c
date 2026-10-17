void func_007045a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007045a8: addiu $sp, $sp, -0x10
    a0 = 0;                                                     // 0x007045ac: move $a0, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x007045b0: sd $ra, 0($sp)
    func_00703808();  // 703808                                 // 0x007045b4: jal 0x703808
    a1 = a1 + 0x14;                                             // 0x007045b8: addiu $a1, $a1, 0x14
    a0 = v0;                                                    // 0x007045bc: move $a0, $v0
    if (a0 == 0) goto label_0x7045cc;                           // 0x007045c0: beqz $a0, 0x7045cc
    v1 = 0xf1;                                                  // 0x007045c4: addiu $v1, $zero, 0xf1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x007045c8: sw $v1, 0x2c($a0)
label_0x7045cc:
    ra = *(int64_t*)(sp);                                       // 0x007045cc: ld $ra, 0($sp)
    return;                                                     // 0x007045d0: jr $ra
    sp = sp + 0x10;                                             // 0x007045d4: addiu $sp, $sp, 0x10
}