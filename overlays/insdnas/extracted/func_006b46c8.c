void func_006b46c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b46c8: addiu $sp, $sp, -0x20
    a1 = t0;                                                    // 0x006b46cc: move $a1, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006b46d0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b46d4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b46d8: sd $s1, 8($sp)
    s1 = t1;                                                    // 0x006b46dc: move $s1, $t1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b46e0: sd $ra, 0x10($sp)
    v0 = 0x20d;                                                 // 0x006b46e4: addiu $v0, $zero, 0x20d
    *(uint32_t*)(a2) = 0;                                       // 0x006b46e8: sw $zero, 0($a2)
    a3 = *(int32_t*)((s0) + 0x38);                              // 0x006b46ec: lw $a3, 0x38($s0)
    v1 = *(int32_t*)((s0) + 0x3c);                              // 0x006b46f0: lw $v1, 0x3c($s0)
    a0 = a3 + s1;                                               // 0x006b46f4: addu $a0, $a3, $s1
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b46f8: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b4720;                           // 0x006b46fc: bnez $v1, 0x6b4720
    a2 = s1;                                                    // 0x006b4700: move $a2, $s1
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006b4704: lw $a0, 0x30($s0)
    func_006c8d48();  // 6c8d48                                 // 0x006b4708: jal 0x6c8d48
    a0 = a0 + a3;                                               // 0x006b470c: addu $a0, $a0, $a3
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006b4710: lw $v1, 0x38($s0)
    v0 = 0;                                                     // 0x006b4714: move $v0, $zero
    v1 = v1 + s1;                                               // 0x006b4718: addu $v1, $v1, $s1
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x006b471c: sw $v1, 0x38($s0)
label_0x6b4720:
    s0 = *(int64_t*)(sp);                                       // 0x006b4720: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4724: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4728: ld $ra, 0x10($sp)
    return;                                                     // 0x006b472c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4730: addiu $sp, $sp, 0x20
}