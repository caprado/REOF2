void func_006b8200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b8200: addiu $sp, $sp, -0x10
    v1 = a3;                                                    // 0x006b8204: move $v1, $a3
    if (v1 == 0) goto label_0x6b821c;                           // 0x006b8208: beqz $v1, 0x6b821c
    *(uint64_t*)(sp) = ra;                                      // 0x006b820c: sd $ra, 0($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006b8210: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b8230;                           // 0x006b8214: bnez $v0, 0x6b8230
    a3 = v0;                                                    // 0x006b8218: move $a3, $v0
label_0x6b821c:
    ra = *(int64_t*)(sp);                                       // 0x006b821c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006b8220: move $v0, $zero
    return;                                                     // 0x006b8224: jr $ra
    sp = sp + 0x10;                                             // 0x006b8228: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b822c: nop 
label_0x6b8230:
    t0 = *(int32_t*)((v1) + 4);                                 // 0x006b8230: lw $t0, 4($v1)
    ra = *(int64_t*)(sp);                                       // 0x006b8234: ld $ra, 0($sp)
    return func_006b6ed8();  // Tail call                       // 0x006b8238: j 0x6b6ed8
    sp = sp + 0x10;                                             // 0x006b823c: addiu $sp, $sp, 0x10
}