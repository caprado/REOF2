void func_006ed8c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ed8c8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ed8cc: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed8d0: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ed8d4: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ed8d8: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006ed8dc: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ed8e0: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006ed8e4: move $s0, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ed8e8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed8ec: sd $s1, 0x10($sp)
    if (s2 == 0) goto label_0x6ed944;                           // 0x006ed8f0: beqz $s2, 0x6ed944
    v0 = 0;                                                     // 0x006ed8f4: move $v0, $zero
    v0 = *(int32_t*)(s2);                                       // 0x006ed8f8: lw $v0, 0($s2)
    s4 = s0;                                                    // 0x006ed8fc: move $s4, $s0
    if (v0 <= 0) goto label_0x6ed940;                           // 0x006ed900: blez $v0, 0x6ed940
    s1 = 0;                                                     // 0x006ed904: move $s1, $zero
label_0x6ed908:
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006ed908: lw $v0, 4($s2)
    v1 = s1 << 2;                                               // 0x006ed90c: sll $v1, $s1, 2
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006ed910: lw $a0, 8($s3)
    a1 = s0;                                                    // 0x006ed914: move $a1, $s0
    v1 = v1 + v0;                                               // 0x006ed918: addu $v1, $v1, $v0
    s1 = s1 + 1;                                                // 0x006ed91c: addiu $s1, $s1, 1
    v0 = *(int32_t*)((a0) + 0x3c);                              // 0x006ed920: lw $v0, 0x3c($a0)
    /* call function at address in v0 */                        // 0x006ed924: jalr $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ed928: lw $a0, 0($v1)
    v1 = *(int32_t*)(s2);                                       // 0x006ed92c: lw $v1, 0($s2)
    v0 = s0 + v0;                                               // 0x006ed930: addu $v0, $s0, $v0
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006ed934: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6ed908;                           // 0x006ed938: bnez $v1, 0x6ed908
    if (s0 != 0) s0 = v0;                                       // 0x006ed93c: movn $s0, $v0, $s0
label_0x6ed940:
    v0 = s0 - s4;                                               // 0x006ed940: subu $v0, $s0, $s4
label_0x6ed944:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ed944: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ed948: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ed94c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed950: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed954: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed958: ld $s0, 0($sp)
    return;                                                     // 0x006ed95c: jr $ra
    sp = sp + 0x60;                                             // 0x006ed960: addiu $sp, $sp, 0x60
}