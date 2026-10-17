void func_00549310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00549310: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00549314: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549318: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054931c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00549320: move $s1, $zero
    s0 = 0x63 << 16;                                            // 0x00549324: lui $s0, 0x63
    s0 = 0x006358a0;  // s0 + 0x58a0                            // 0x00549328: addiu $s0, $s0, 0x58a0
label_0x54932c:
    v1 = *(int8_t*)(s0);                                        // 0x0054932c: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x54934c;                           // 0x00549330: beqz $v1, 0x54934c
    /* nop */                                                   // 0x00549334: nop 
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00549338: lw $v1, 0xc($s0)
    if (v1 == 0) goto label_0x54934c;                           // 0x0054933c: beqz $v1, 0x54934c
    a0 = s0;                                                    // 0x00549340: move $a0, $s0
    /* call function at address in v1 */                        // 0x00549344: jalr $v1
    /* nop */                                                   // 0x00549348: nop 
label_0x54934c:
    s1 = s1 + 1;                                                // 0x0054934c: addiu $s1, $s1, 1
    v1 = (s1 < 0x40) ? 1 : 0;                                   // 0x00549350: slti $v1, $s1, 0x40
    if (v1 != 0) goto label_0x54932c;                           // 0x00549354: bnez $v1, 0x54932c
    s0 = s0 + 0x54;                                             // 0x00549358: addiu $s0, $s0, 0x54
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054935c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549360: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549364: lq $s0, 0($sp)
    return;                                                     // 0x00549368: jr $ra
    sp = sp + 0x30;                                             // 0x0054936c: addiu $sp, $sp, 0x30
}