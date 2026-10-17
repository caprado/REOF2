void func_006dd410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dd410: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006dd414: sd $ra, 0($sp)
    func_006e0128();  // 6e0128                                 // 0x006dd418: jal 0x6e0128
    a0 = 0x10;                                                  // 0x006dd41c: addiu $a0, $zero, 0x10
    a0 = v0;                                                    // 0x006dd420: move $a0, $v0
    if (a0 == 0) goto label_0x6dd44c;                           // 0x006dd424: beqz $a0, 0x6dd44c
    v0 = 0;                                                     // 0x006dd428: move $v0, $zero
    v0 = 0x74 << 16;                                            // 0x006dd42c: lui $v0, 0x74
    v1 = 1;                                                     // 0x006dd430: addiu $v1, $zero, 1
    v0 = 0x00743a58;  // v0 + 0x3a58                            // 0x006dd434: addiu $v0, $v0, 0x3a58
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x006dd438: sw $v1, 0xc($a0)
    *(uint32_t*)(a0) = v0;                                      // 0x006dd43c: sw $v0, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006dd440: sw $zero, 4($a0)
    v0 = a0;                                                    // 0x006dd444: move $v0, $a0
    *(uint32_t*)((a0) + 8) = 0;                                 // 0x006dd448: sw $zero, 8($a0)
label_0x6dd44c:
    ra = *(int64_t*)(sp);                                       // 0x006dd44c: ld $ra, 0($sp)
    return;                                                     // 0x006dd450: jr $ra
    sp = sp + 0x10;                                             // 0x006dd454: addiu $sp, $sp, 0x10
}