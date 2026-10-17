void func_0015d980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015d980: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015d984: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0015d988: move $s0, $a2
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015d98c: sd $ra, 8($sp)
    func_0010f748();  // 10f748                                 // 0x0015d990: jal 0x10f748
    a1 = a1;                                                    // 0x0015d994: move $a1, $a1
    a1 = s0 << 5;  // 64-bit                                    // 0x0015d998: dsll $a1, $s0, 5
    a1 = a1 - s0;  // 64-bit                                    // 0x0015d99c: dsubu $a1, $a1, $s0
    a0 = v0;                                                    // 0x0015d9a0: move $a0, $v0
    a1 = a1 << 2;  // 64-bit                                    // 0x0015d9a4: dsll $a1, $a1, 2
    a1 = a1 + s0;  // 64-bit                                    // 0x0015d9a8: daddu $a1, $a1, $s0
    func_0010f7c0();  // 10f7c0                                 // 0x0015d9ac: jal 0x10f7c0
    a1 = a1 << 3;  // 64-bit                                    // 0x0015d9b0: dsll $a1, $a1, 3
    s0 = *(int64_t*)(sp);                                       // 0x0015d9b4: ld $s0, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x0015d9b8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0015d9bc: dsra32 $v0, $v0, 0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015d9c0: ld $ra, 8($sp)
    return;                                                     // 0x0015d9c4: jr $ra
    sp = sp + 0x10;                                             // 0x0015d9c8: addiu $sp, $sp, 0x10
}