void func_00161ad8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00161ad8: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x00161adc: sd $s0, 0x90($sp)
    s0 = a0;                                                    // 0x00161ae0: move $s0, $a0
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x00161ae4: sd $s1, 0x98($sp)
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x00161ae8: sd $s2, 0xa0($sp)
    s2 = a1;                                                    // 0x00161aec: move $s2, $a1
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x00161af0: sd $s3, 0xa8($sp)
    s3 = a2;                                                    // 0x00161af4: move $s3, $a2
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x00161af8: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0xb8) = ra;                             // 0x00161afc: sd $ra, 0xb8($sp)
    func_00160850();  // 160850                                 // 0x00161b00: jal 0x160850
    s4 = a3;                                                    // 0x00161b04: move $s4, $a3
    a2 = sp;                                                    // 0x00161b08: move $a2, $sp
    a0 = s0;                                                    // 0x00161b0c: move $a0, $s0
    a1 = s2;                                                    // 0x00161b10: move $a1, $s2
    func_00160878();  // 160878                                 // 0x00161b14: jal 0x160878
    s1 = v0;                                                    // 0x00161b18: move $s1, $v0
    a0 = s1;                                                    // 0x00161b1c: move $a0, $s1
    a2 = s3;                                                    // 0x00161b20: move $a2, $s3
    a3 = s4;                                                    // 0x00161b24: move $a3, $s4
    func_0017d0d0();  // 17d0d0                                 // 0x00161b28: jal 0x17d0d0
    a1 = sp;                                                    // 0x00161b2c: move $a1, $sp
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x00161b30: ld $s0, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x00161b34: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x00161b38: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x00161b3c: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x00161b40: ld $s4, 0xb0($sp)
    ra = *(int64_t*)((sp) + 0xb8);                              // 0x00161b44: ld $ra, 0xb8($sp)
    return;                                                     // 0x00161b48: jr $ra
    sp = sp + 0xc0;                                             // 0x00161b4c: addiu $sp, $sp, 0xc0
}