void func_006df550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df550: addiu $sp, $sp, -0x30
    v1 = 0;                                                     // 0x006df554: move $v1, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006df558: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df55c: sd $ra, 0x20($sp)
    if (a0 == 0) goto label_0x6df574;                           // 0x006df560: beqz $a0, 0x6df574
    s0 = a1;                                                    // 0x006df564: move $s0, $a1
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006df568: lw $v0, 8($a0)
    if (v0 != 0) goto label_0x6df57c;                           // 0x006df56c: bnez $v0, 0x6df57c
    a1 = 3;                                                     // 0x006df570: addiu $a1, $zero, 3
label_0x6df574:
    goto label_0x6df588;                                        // 0x006df574: b 0x6df588
    *(uint64_t*)(sp) = 0;                                       // 0x006df578: sd $zero, 0($sp)
label_0x6df57c:
    /* call function at address in v0 */                        // 0x006df57c: jalr $v0
    a2 = sp;                                                    // 0x006df580: move $a2, $sp
    v1 = v0;                                                    // 0x006df584: move $v1, $v0
label_0x6df588:
    if (s0 == 0) goto label_0x6df594;                           // 0x006df588: beqz $s0, 0x6df594
    v0 = *(int64_t*)(sp);                                       // 0x006df58c: ld $v0, 0($sp)
    *(uint64_t*)(s0) = v0;                                      // 0x006df590: sd $v0, 0($s0)
label_0x6df594:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df594: ld $ra, 0x20($sp)
    v0 = v1;                                                    // 0x006df598: move $v0, $v1
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006df59c: ld $s0, 0x10($sp)
    return;                                                     // 0x006df5a0: jr $ra
    sp = sp + 0x30;                                             // 0x006df5a4: addiu $sp, $sp, 0x30
}