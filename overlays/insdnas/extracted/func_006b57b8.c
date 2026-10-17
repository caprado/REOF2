void func_006b57b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b57b8: addiu $sp, $sp, -0x30
    v1 = 0x14;                                                  // 0x006b57bc: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b57c0: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b57c4: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b57c8: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b57cc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b57d0: sd $s2, 0x20($sp)
    a1 = sp;                                                    // 0x006b57d4: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b57d8: sd $ra, 0x28($sp)
    a0 = s0;                                                    // 0x006b57dc: move $a0, $s0
    v0 = 0x21d;                                                 // 0x006b57e0: addiu $v0, $zero, 0x21d
    s2 = *(int32_t*)(a2);                                       // 0x006b57e4: lw $s2, 0($a2)
    if (s2 != v1) goto label_0x6b5818;                          // 0x006b57e8: bne $s2, $v1, 0x6b5818
    a2 = 8;                                                     // 0x006b57ec: addiu $a2, $zero, 8
    func_006bcd08();  // 6bcd08                                 // 0x006b57f0: jal 0x6bcd08
    /* nop */                                                   // 0x006b57f4: nop 
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b581c; }  // 0x006b57f8: bnezl $v0, 0x6b581c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b57fc: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(sp);                                       // 0x006b5800: lw $v0, 0($sp)
    a0 = s0;                                                    // 0x006b5804: move $a0, $s0
    a1 = s1;                                                    // 0x006b5808: move $a1, $s1
    *(uint32_t*)(v0) = s2;                                      // 0x006b580c: sw $s2, 0($v0)
    func_006bc940();  // 6bc940                                 // 0x006b5810: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b5814: lw $a2, 0($sp)
label_0x6b5818:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5818: ld $s0, 0x10($sp)
label_0x6b581c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b581c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5820: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5824: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5828: jr $ra
    sp = sp + 0x30;                                             // 0x006b582c: addiu $sp, $sp, 0x30
}