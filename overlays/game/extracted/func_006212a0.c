void func_006212a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006212a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006212a4: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006212a8: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6212d0;                           // 0x006212ac: bnez $v0, 0x6212d0
    v0 = 0;                                                     // 0x006212b0: move $v0, $zero
    func_00623e60();  // 623e60                                 // 0x006212b4: jal 0x623e60
    /* nop */                                                   // 0x006212b8: nop 
    if (v0 == 0) goto label_0x6212cc;                           // 0x006212bc: beqz $v0, 0x6212cc
    /* nop */                                                   // 0x006212c0: nop 
    goto label_0x6212d0;                                        // 0x006212c4: b 0x6212d0
    v0 = 1;                                                     // 0x006212c8: addiu $v0, $zero, 1
label_0x6212cc:
    v0 = 0;                                                     // 0x006212cc: move $v0, $zero
label_0x6212d0:
    ra = *(int64_t*)(sp);                                       // 0x006212d0: ld $ra, 0($sp)
    return;                                                     // 0x006212d4: jr $ra
    sp = sp + 0x10;                                             // 0x006212d8: addiu $sp, $sp, 0x10
}