void func_0017e67c() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017e67c: addiu $sp, $sp, -0x10
    a0 = v0 << 6;  // 64-bit                                    // 0x0017e680: dsll $a0, $v0, 6
    *(uint64_t*)(sp) = ra;                                      // 0x0017e684: sd $ra, 0($sp)
    a0 = a0 - v0;  // 64-bit                                    // 0x0017e688: dsubu $a0, $a0, $v0
    a0 = a0 << 3;  // 64-bit                                    // 0x0017e68c: dsll $a0, $a0, 3
    a0 = a0 + v1;  // 64-bit                                    // 0x0017e690: daddu $a0, $a0, $v1
    func_0010f7c0();  // 10f7c0                                 // 0x0017e694: jal 0x10f7c0
    a0 = a0 << 6;  // 64-bit                                    // 0x0017e698: dsll $a0, $a0, 6
    ra = *(int64_t*)(sp);                                       // 0x0017e69c: ld $ra, 0($sp)
    return;                                                     // 0x0017e6a0: jr $ra
    sp = sp + 0x10;                                             // 0x0017e6a4: addiu $sp, $sp, 0x10
}