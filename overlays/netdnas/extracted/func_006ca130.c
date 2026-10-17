void func_006ca130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ca130: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ca134: sd $ra, 0($sp)
    func_006e0128();  // 6e0128                                 // 0x006ca138: jal 0x6e0128
    a0 = 0xc;                                                   // 0x006ca13c: addiu $a0, $zero, 0xc
    v1 = v0;                                                    // 0x006ca140: move $v1, $v0
    if (v1 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6ca16c; } // 0x006ca144: bnezl $v1, 0x6ca16c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca148: sw $zero, 0($v1)
    a0 = 7;                                                     // 0x006ca14c: addiu $a0, $zero, 7
    a1 = 0x65;                                                  // 0x006ca150: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006ca154: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca158: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca15c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ca160: move $t0, $zero
    goto label_0x6ca178;                                        // 0x006ca164: b 0x6ca178
    v0 = 0;                                                     // 0x006ca168: move $v0, $zero
label_0x6ca16c:
    v0 = v1;                                                    // 0x006ca16c: move $v0, $v1
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006ca170: sw $zero, 8($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006ca174: sw $zero, 4($v1)
label_0x6ca178:
    ra = *(int64_t*)(sp);                                       // 0x006ca178: ld $ra, 0($sp)
    return;                                                     // 0x006ca17c: jr $ra
    sp = sp + 0x10;                                             // 0x006ca180: addiu $sp, $sp, 0x10
}