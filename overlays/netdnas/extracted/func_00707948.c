void func_00707948() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707948: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070794c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00707950: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00707954: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00707958: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070795c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00707960: move $s2, $a2
    if (a3 == 0) goto label_0x707978;                           // 0x00707964: beqz $a3, 0x707978
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00707968: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(a3);                                       // 0x0070796c: lw $v0, 0($a3)
    if (v0 != 0) goto label_0x707980;                           // 0x00707970: bnez $v0, 0x707980
    a1 = v0;                                                    // 0x00707974: move $a1, $v0
label_0x707978:
    goto label_0x7079ac;                                        // 0x00707978: b 0x7079ac
    v0 = 0;                                                     // 0x0070797c: move $v0, $zero
label_0x707980:
    a2 = *(int32_t*)((a3) + 4);                                 // 0x00707980: lw $a2, 4($a3)
    a3 = sp;                                                    // 0x00707984: move $a3, $sp
    func_00709488();  // 709488                                 // 0x00707988: jal 0x709488
    a0 = 0x30;                                                  // 0x0070798c: addiu $a0, $zero, 0x30
    a0 = s0;                                                    // 0x00707990: move $a0, $s0
    a1 = s1;                                                    // 0x00707994: move $a1, $s1
    if (v0 != 0) goto label_0x7079ac;                           // 0x00707998: bnez $v0, 0x7079ac
    a2 = s2;                                                    // 0x0070799c: move $a2, $s2
    a3 = *(int32_t*)(sp);                                       // 0x007079a0: lw $a3, 0($sp)
    func_00705a08();  // 705a08                                 // 0x007079a4: jal 0x705a08
    t0 = *(int32_t*)((sp) + 4);                                 // 0x007079a8: lw $t0, 4($sp)
label_0x7079ac:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007079ac: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007079b0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007079b4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x007079b8: ld $ra, 0x28($sp)
    return;                                                     // 0x007079bc: jr $ra
    sp = sp + 0x30;                                             // 0x007079c0: addiu $sp, $sp, 0x30
}