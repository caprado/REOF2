void func_006bf888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bf888: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bf88c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bf890: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006bf894: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bf898: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006bf89c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bf8a0: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6bf8b4;                           // 0x006bf8a4: bnez $s1, 0x6bf8b4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf8a8: sd $s0, 0x10($sp)
    goto label_0x6bf930;                                        // 0x006bf8ac: b 0x6bf930
    v0 = 0;                                                     // 0x006bf8b0: move $v0, $zero
label_0x6bf8b4:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bf8b4: lw $a0, 4($s1)
    func_006be2b0();  // 6be2b0                                 // 0x006bf8b8: jal 0x6be2b0
    a1 = 0;                                                     // 0x006bf8bc: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf8c0: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006bf8c4: move $s0, $v0
    func_006beb10();  // 6beb10                                 // 0x006bf8c8: jal 0x6beb10
    a1 = 0;                                                     // 0x006bf8cc: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006bf8d0: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x006bf8d4: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006bf8d8: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x006bf8dc: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006bf8e0: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6bf930;                           // 0x006bf8e4: beqz $s2, 0x6bf930
    s3 = v0;                                                    // 0x006bf8e8: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006bf8ec: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006bf8f0: move $a2, $s0
    a0 = sp;                                                    // 0x006bf8f4: move $a0, $sp
    a1 = 1;                                                     // 0x006bf8f8: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bf8fc: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006bf900: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006bf904: jal 0x6bf270
    t0 = 0;                                                     // 0x006bf908: move $t0, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bf90c: lw $a0, 4($s1)
    func_006be2b0();  // 6be2b0                                 // 0x006bf910: jal 0x6be2b0
    a1 = sp;                                                    // 0x006bf914: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006bf918: lw $a0, 8($s1)
    func_006beb10();  // 6beb10                                 // 0x006bf91c: jal 0x6beb10
    a1 = sp;                                                    // 0x006bf920: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x006bf924: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x006bf928: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006bf92c: sw $v1, 0($s2)
label_0x6bf930:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bf930: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bf934: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bf938: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bf93c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf940: ld $s0, 0x10($sp)
    return;                                                     // 0x006bf944: jr $ra
    sp = sp + 0x60;                                             // 0x006bf948: addiu $sp, $sp, 0x60
}