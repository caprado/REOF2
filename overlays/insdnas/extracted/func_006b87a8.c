void func_006b87a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b87a8: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x006b87ac: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b87b0: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x006b87b4: move $s0, $a1
    a1 = sp + 0x10;                                             // 0x006b87b8: addiu $a1, $sp, 0x10
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b87bc: sd $ra, 0x28($sp)
    *(uint32_t*)((sp) + 0x10) = sp;                             // 0x006b87c0: sw $sp, 0x10($sp)
    func_006b8868();  // 6b8868                                 // 0x006b87c4: jal 0x6b8868
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b87c8: sw $v0, 0x14($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b8804; }  // 0x006b87cc: bnezl $v0, 0x6b8804
    /* (delay slot executed only when the branch above is taken) */  // 0x006b87d0: ld $s0, 0x20($sp)
    v1 = *(uint8_t*)(sp);                                       // 0x006b87d4: lbu $v1, 0($sp)
    a0 = *(uint8_t*)((sp) + 2);                                 // 0x006b87d8: lbu $a0, 2($sp)
    a1 = *(uint8_t*)((sp) + 1);                                 // 0x006b87dc: lbu $a1, 1($sp)
    v1 = v1 << 0x18;                                            // 0x006b87e0: sll $v1, $v1, 0x18
    a2 = *(uint8_t*)((sp) + 3);                                 // 0x006b87e4: lbu $a2, 3($sp)
    a0 = a0 << 8;                                               // 0x006b87e8: sll $a0, $a0, 8
    a1 = a1 << 0x10;                                            // 0x006b87ec: sll $a1, $a1, 0x10
    v1 = v1 + a2;                                               // 0x006b87f0: addu $v1, $v1, $a2
    a0 = a0 + a1;                                               // 0x006b87f4: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x006b87f8: addu $v1, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x006b87fc: sw $v1, 0($s0)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b8800: ld $s0, 0x20($sp)
label_0x6b8804:
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b8804: ld $ra, 0x28($sp)
    return;                                                     // 0x006b8808: jr $ra
    sp = sp + 0x30;                                             // 0x006b880c: addiu $sp, $sp, 0x30
}