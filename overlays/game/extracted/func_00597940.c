void func_00597940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00597940: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00597944: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x30);                              // 0x00597948: lbu $v1, 0x30($a0)
    v0 = v1 & 0x80;                                             // 0x0059794c: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x597980;                           // 0x00597950: beqz $v0, 0x597980
    v0 = 0x72 << 16;                                            // 0x00597954: lui $v0, 0x72
    v1 = v1 & 0x7f;                                             // 0x00597958: andi $v1, $v1, 0x7f
    v0 = 0x72 << 16;                                            // 0x0059795c: lui $v0, 0x72
    v0 = 0x00718e10;  // v0 + -0x71f0                           // 0x00597960: addiu $v0, $v0, -0x71f0
    v1 = v1 << 2;                                               // 0x00597964: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00597968: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059796c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00597970: jalr $v0
    /* nop */                                                   // 0x00597974: nop 
    goto label_0x59799c;                                        // 0x00597978: b 0x59799c
    ra = *(int64_t*)(sp);                                       // 0x0059797c: ld $ra, 0($sp)
label_0x597980:
    v1 = v1 << 2;                                               // 0x00597980: sll $v1, $v1, 2
    v0 = 0x00718dd0;  // v0 + -0x7230                           // 0x00597984: addiu $v0, $v0, -0x7230
    v0 = v0 + v1;                                               // 0x00597988: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059798c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00597990: jalr $v0
    /* nop */                                                   // 0x00597994: nop 
    ra = *(int64_t*)(sp);                                       // 0x00597998: ld $ra, 0($sp)
label_0x59799c:
    return;                                                     // 0x0059799c: jr $ra
    sp = sp + 0x10;                                             // 0x005979a0: addiu $sp, $sp, 0x10
}