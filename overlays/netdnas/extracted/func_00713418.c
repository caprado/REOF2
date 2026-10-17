void func_00713418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713418: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0071341c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00713420: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00713424: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00713428: move $s1, $a0
    a0 = s0;                                                    // 0x0071342c: move $a0, $s0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00713430: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00713434: sd $ra, 0x18($sp)
    func_00714330();  // 714330                                 // 0x00713438: jal 0x714330
    s2 = a2;                                                    // 0x0071343c: move $s2, $a2
    a0 = s1;                                                    // 0x00713440: move $a0, $s1
    v1 = v0;                                                    // 0x00713444: move $v1, $v0
    v0 = 0x258;                                                 // 0x00713448: addiu $v0, $zero, 0x258
    a1 = s0;                                                    // 0x0071344c: move $a1, $s0
    a2 = v1;                                                    // 0x00713450: move $a2, $v1
    if (v1 == 0) goto label_0x71347c;                           // 0x00713454: beqz $v1, 0x71347c
    *(uint32_t*)(s2) = v1;                                      // 0x00713458: sw $v1, 0($s2)
    func_00713538();  // 713538                                 // 0x0071345c: jal 0x713538
    /* nop */                                                   // 0x00713460: nop 
    s0 = v0;                                                    // 0x00713464: move $s0, $v0
    if (s0 == 0) { v0 = s0; goto label_0x71347c; }              // 0x00713468: beqzl $s0, 0x71347c
    /* (delay slot executed only when the branch above is taken) */  // 0x0071346c: move $v0, $s0
    func_007143c0();  // 7143c0                                 // 0x00713470: jal 0x7143c0
    a0 = *(int32_t*)(s2);                                       // 0x00713474: lw $a0, 0($s2)
    v0 = s0;                                                    // 0x00713478: move $v0, $s0
label_0x71347c:
    s0 = *(int64_t*)(sp);                                       // 0x0071347c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713480: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00713484: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00713488: ld $ra, 0x18($sp)
    return;                                                     // 0x0071348c: jr $ra
    sp = sp + 0x20;                                             // 0x00713490: addiu $sp, $sp, 0x20
}