void func_0017f518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0017f518: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x0017f51c: sd $s4, 0x90($sp)
    s4 = a0;                                                    // 0x0017f520: move $s4, $a0
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x0017f524: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0017f528: sd $s2, 0x70($sp)
    s3 = a1;                                                    // 0x0017f52c: move $s3, $a1
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x0017f530: sd $s1, 0x60($sp)
    s2 = a2;                                                    // 0x0017f534: move $s2, $a2
    s1 = a3;                                                    // 0x0017f538: move $s1, $a3
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x0017f53c: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0017f540: sd $ra, 0xa0($sp)
    func_0017f090();  // 17f090                                 // 0x0017f544: jal 0x17f090
    a0 = sp;                                                    // 0x0017f548: move $a0, $sp
    s0 = sp + 0x40;                                             // 0x0017f54c: addiu $s0, $sp, 0x40
    a1 = s1;                                                    // 0x0017f550: move $a1, $s1
    a0 = s0;                                                    // 0x0017f554: move $a0, $s0
    func_0017e878();  // 17e878                                 // 0x0017f558: jal 0x17e878
    a2 = s2;                                                    // 0x0017f55c: move $a2, $s2
    a1 = s0;                                                    // 0x0017f560: move $a1, $s0
    func_0017e958();  // 17e958                                 // 0x0017f564: jal 0x17e958
    a0 = sp;                                                    // 0x0017f568: move $a0, $sp
    s0 = sp + 0x20;                                             // 0x0017f56c: addiu $s0, $sp, 0x20
    a1 = s2;                                                    // 0x0017f570: move $a1, $s2
    func_0017e958();  // 17e958                                 // 0x0017f574: jal 0x17e958
    a0 = s0;                                                    // 0x0017f578: move $a0, $s0
    a1 = s0;                                                    // 0x0017f57c: move $a1, $s0
    a0 = sp + 0x10;                                             // 0x0017f580: addiu $a0, $sp, 0x10
    func_0017e878();  // 17e878                                 // 0x0017f584: jal 0x17e878
    a2 = sp;                                                    // 0x0017f588: move $a2, $sp
    a2 = s3;                                                    // 0x0017f58c: move $a2, $s3
    a0 = sp;                                                    // 0x0017f590: move $a0, $sp
    func_0017ee18();  // 17ee18                                 // 0x0017f594: jal 0x17ee18
    a1 = sp;                                                    // 0x0017f598: move $a1, $sp
    a0 = s4;                                                    // 0x0017f59c: move $a0, $s4
    func_0017ea60();  // 17ea60                                 // 0x0017f5a0: jal 0x17ea60
    a1 = sp;                                                    // 0x0017f5a4: move $a1, $sp
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0017f5a8: ld $ra, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x0017f5ac: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x0017f5b0: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0017f5b4: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x0017f5b8: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x0017f5bc: ld $s0, 0x50($sp)
    return;                                                     // 0x0017f5c0: jr $ra
    sp = sp + 0xb0;                                             // 0x0017f5c4: addiu $sp, $sp, 0xb0
}