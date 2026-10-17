void func_006fe540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fe540: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fe544: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fe548: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006fe54c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fe550: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006fe554: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fe558: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6fe56c;                           // 0x006fe55c: bnez $s1, 0x6fe56c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fe560: sd $s0, 0x10($sp)
    goto label_0x6fe5f4;                                        // 0x006fe564: b 0x6fe5f4
    v0 = 0;                                                     // 0x006fe568: move $v0, $zero
label_0x6fe56c:
    a0 = *(int32_t*)(s1);                                       // 0x006fe56c: lw $a0, 0($s1)
    func_006be2b0();  // 6be2b0                                 // 0x006fe570: jal 0x6be2b0
    a1 = 0;                                                     // 0x006fe574: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe578: lw $a0, 4($s1)
    if (a0 == 0) goto label_0x6fe590;                           // 0x006fe57c: beqz $a0, 0x6fe590
    s0 = v0;                                                    // 0x006fe580: move $s0, $v0
    func_006c05b0();  // 6c05b0                                 // 0x006fe584: jal 0x6c05b0
    a1 = 0;                                                     // 0x006fe588: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006fe58c: addu $s0, $s0, $v0
label_0x6fe590:
    a0 = 1;                                                     // 0x006fe590: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006fe594: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x006fe598: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006fe59c: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6fe5f4;                           // 0x006fe5a0: beqz $s2, 0x6fe5f4
    s3 = v0;                                                    // 0x006fe5a4: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006fe5a8: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006fe5ac: move $a2, $s0
    a0 = sp;                                                    // 0x006fe5b0: move $a0, $sp
    a1 = 1;                                                     // 0x006fe5b4: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006fe5b8: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006fe5bc: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006fe5c0: jal 0x6bf270
    t0 = 0;                                                     // 0x006fe5c4: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x006fe5c8: lw $a0, 0($s1)
    func_006be2b0();  // 6be2b0                                 // 0x006fe5cc: jal 0x6be2b0
    a1 = sp;                                                    // 0x006fe5d0: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe5d4: lw $a0, 4($s1)
    if (a0 == 0) goto label_0x6fe5ec;                           // 0x006fe5d8: beqz $a0, 0x6fe5ec
    v1 = *(int32_t*)(sp);                                       // 0x006fe5dc: lw $v1, 0($sp)
    func_006c05b0();  // 6c05b0                                 // 0x006fe5e0: jal 0x6c05b0
    a1 = sp;                                                    // 0x006fe5e4: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x006fe5e8: lw $v1, 0($sp)
label_0x6fe5ec:
    v0 = s3;                                                    // 0x006fe5ec: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006fe5f0: sw $v1, 0($s2)
label_0x6fe5f4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fe5f4: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fe5f8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fe5fc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fe600: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fe604: ld $s0, 0x10($sp)
    return;                                                     // 0x006fe608: jr $ra
    sp = sp + 0x60;                                             // 0x006fe60c: addiu $sp, $sp, 0x60
}