void func_00626920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00626920: lw $v1, 0x1c($a0)
    if (v1 != 0) goto label_0x62694c;                           // 0x00626924: bnez $v1, 0x62694c
    v1 = a2 & 0xff;                                             // 0x00626928: andi $v1, $a2, 0xff
    *(uint32_t*)((a1) + 0x1c) = 0;                              // 0x0062692c: sw $zero, 0x1c($a1)
    a2 = v1 << 2;                                               // 0x00626930: sll $a2, $v1, 2
    *(uint32_t*)((a1) + 0x20) = a0;                             // 0x00626934: sw $a0, 0x20($a1)
    v1 = 0x0024af88;  // gp-0x6168                              // 0x00626938: addiu $v1, $gp, -0x6168
    *(uint32_t*)((a0) + 0x1c) = a1;                             // 0x0062693c: sw $a1, 0x1c($a0)
    v1 = v1 + a2;                                               // 0x00626940: addu $v1, $v1, $a2
    goto label_0x626964;                                        // 0x00626944: b 0x626964
    *(uint32_t*)(v1) = a1;                                      // 0x00626948: sw $a1, 0($v1)
label_0x62694c:
    *(uint32_t*)((a1) + 0x20) = a0;                             // 0x0062694c: sw $a0, 0x20($a1)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00626950: lw $v1, 0x1c($a0)
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x00626954: sw $v1, 0x1c($a1)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00626958: lw $v1, 0x1c($a0)
    *(uint32_t*)((v1) + 0x20) = a1;                             // 0x0062695c: sw $a1, 0x20($v1)
    *(uint32_t*)((a0) + 0x1c) = a1;                             // 0x00626960: sw $a1, 0x1c($a0)
label_0x626964:
    return;                                                     // 0x00626964: jr $ra
}