void func_006bd8a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bd8a8: addiu $sp, $sp, -0x20
    a2 = a0 + 0x3f;                                             // 0x006bd8ac: addiu $a2, $a0, 0x3f
    *(uint64_t*)(sp) = s0;                                      // 0x006bd8b0: sd $s0, 0($sp)
    v1 = (a0 < 0) ? 1 : 0;                                      // 0x006bd8b4: slti $v1, $a0, 0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bd8b8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bd8bc: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bd8c0: sd $s2, 0x10($sp)
    v0 = a0;                                                    // 0x006bd8c4: move $v0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bd8c8: sd $ra, 0x18($sp)
    if (v1 != 0) v0 = a2;                                       // 0x006bd8cc: movn $v0, $a2, $v1
    s0 = v0 >> 6;                                               // 0x006bd8d0: sra $s0, $v0, 6
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006bd8d4: lw $a3, 4($s1)
    v0 = s0 << 6;                                               // 0x006bd8d8: sll $v0, $s0, 6
    a2 = s0 << 3;                                               // 0x006bd8dc: sll $a2, $s0, 3
    t0 = s0 + 1;                                                // 0x006bd8e0: addiu $t0, $s0, 1
    v1 = (s0 < a3) ? 1 : 0;                                     // 0x006bd8e4: slt $v1, $s0, $a3
    if (v1 == 0) goto label_0x6bd918;                           // 0x006bd8e8: beqz $v1, 0x6bd918
    s2 = a0 - v0;                                               // 0x006bd8ec: subu $s2, $a0, $v0
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006bd8f0: lw $a1, 8($s1)
    a0 = 1;                                                     // 0x006bd8f4: addiu $a0, $zero, 1
    a0 = a0 << s2;                                              // 0x006bd8f8: dsllv $a0, $a0, $s2
    v0 = 0;                                                     // 0x006bd8fc: move $v0, $zero
    a1 = a2 + a1;                                               // 0x006bd900: addu $a1, $a2, $a1
    v1 = *(int64_t*)(a1);                                       // 0x006bd904: ld $v1, 0($a1)
    v1 = v1 | a0;                                               // 0x006bd908: or $v1, $v1, $a0
    goto label_0x6bd984;                                        // 0x006bd90c: b 0x6bd984
    *(uint64_t*)(a1) = v1;                                      // 0x006bd910: sd $v1, 0($a1)
    /* nop */                                                   // 0x006bd914: nop 
label_0x6bd918:
    a2 = *(int32_t*)(s1);                                       // 0x006bd918: lw $a2, 0($s1)
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x006bd91c: slt $v0, $a2, $t0
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6bd944; }  // 0x006bd920: beqzl $v0, 0x6bd944
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd924: lw $v0, 8($s1)
    func_006bedd0();  // 6bedd0                                 // 0x006bd928: jal 0x6bedd0
    a0 = s0 + 2;                                                // 0x006bd92c: addiu $a0, $s0, 2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bd988; } // 0x006bd930: bnezl $v0, 0x6bd988
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd934: ld $s0, 0($sp)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006bd938: lw $a3, 4($s1)
    a2 = *(int32_t*)(s1);                                       // 0x006bd93c: lw $a2, 0($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006bd940: lw $v0, 8($s1)
label_0x6bd944:
    a2 = a2 - a3;                                               // 0x006bd944: subu $a2, $a2, $a3
    a0 = a3 << 3;                                               // 0x006bd948: sll $a0, $a3, 3
    a2 = a2 << 3;                                               // 0x006bd94c: sll $a2, $a2, 3
    a0 = v0 + a0;                                               // 0x006bd950: addu $a0, $v0, $a0
    func_006c8d20();  // 6c8d20                                 // 0x006bd954: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bd958: move $a1, $zero
    a2 = *(int32_t*)((s1) + 8);                                 // 0x006bd95c: lw $a2, 8($s1)
    v1 = 1;                                                     // 0x006bd960: addiu $v1, $zero, 1
    v0 = s0 << 3;                                               // 0x006bd964: sll $v0, $s0, 3
    v0 = v0 + a2;                                               // 0x006bd968: addu $v0, $v0, $a2
    v1 = v1 << s2;                                              // 0x006bd96c: dsllv $v1, $v1, $s2
    *(uint64_t*)(v0) = v1;                                      // 0x006bd970: sd $v1, 0($v0)
    a1 = s1;                                                    // 0x006bd974: move $a1, $s1
    func_006c1c58();  // 6c1c58                                 // 0x006bd978: jal 0x6c1c58
    a0 = s0;                                                    // 0x006bd97c: move $a0, $s0
    v0 = 0;                                                     // 0x006bd980: move $v0, $zero
label_0x6bd984:
    s0 = *(int64_t*)(sp);                                       // 0x006bd984: ld $s0, 0($sp)
label_0x6bd988:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bd988: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bd98c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bd990: ld $ra, 0x18($sp)
    return;                                                     // 0x006bd994: jr $ra
    sp = sp + 0x20;                                             // 0x006bd998: addiu $sp, $sp, 0x20
}