void func_00558340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00558340: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00558344: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00558348: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055834c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558350: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00558354: move $s1, $a0
    v1 = *(uint8_t*)(a1);                                       // 0x00558358: lbu $v1, 0($a1)
    s0 = a1;                                                    // 0x0055835c: move $s0, $a1
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00558360: lbu $v0, 1($a1)
    v1 = v1 << 8;                                               // 0x00558364: sll $v1, $v1, 8
    v1 = v1 & 0xffff;                                           // 0x00558368: andi $v1, $v1, 0xffff
    a1 = s0 + 2;                                                // 0x0055836c: addiu $a1, $s0, 2
    v0 = v1 | v0;                                               // 0x00558370: or $v0, $v1, $v0
    s2 = v0 & 0xffff;                                           // 0x00558374: andi $s2, $v0, 0xffff
    func_00107ab8();  // 107ab8                                 // 0x00558378: jal 0x107ab8
    a2 = s2;                                                    // 0x0055837c: move $a2, $s2
    v0 = s2 & 0xffff;                                           // 0x00558380: andi $v0, $s2, 0xffff
    v1 = s1 + v0;                                               // 0x00558384: addu $v1, $s1, $v0
    v0 = v0 + 2;                                                // 0x00558388: addiu $v0, $v0, 2
    *(uint8_t*)(v1) = 0;                                        // 0x0055838c: sb $zero, 0($v1)
    v0 = s0 + v0;                                               // 0x00558390: addu $v0, $s0, $v0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00558394: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00558398: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055839c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005583a0: lq $s0, 0($sp)
    return;                                                     // 0x005583a4: jr $ra
    sp = sp + 0x40;                                             // 0x005583a8: addiu $sp, $sp, 0x40
}