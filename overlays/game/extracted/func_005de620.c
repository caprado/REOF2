void func_005de620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005de620: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005de624: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005de628: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005de62c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005de630: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005de634: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005de638: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005de63c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005de640: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x005de644: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005de648: sb $zero, 0xa($a0)
    func_005de700();  // 5de700                                 // 0x005de64c: jal 0x5de700
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005de650: sb $zero, 0xb($a0)
    v1 = 1;                                                     // 0x005de654: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005de658: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de65c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005de660: lq $s0, 0($sp)
    return;                                                     // 0x005de664: jr $ra
    sp = sp + 0x20;                                             // 0x005de668: addiu $sp, $sp, 0x20
}