void func_006c4118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4118: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c411c: sd $ra, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4120: sd $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006c4124: lw $s0, 4($a0)
    if (s0 == 0) goto label_0x6c4150;                           // 0x006c4128: beqz $s0, 0x6c4150
    v0 = 0;                                                     // 0x006c412c: move $v0, $zero
    v0 = *(int32_t*)(a0);                                       // 0x006c4130: lw $v0, 0($a0)
    v1 = s0 << 3;                                               // 0x006c4134: sll $v1, $s0, 3
    s0 = s0 + -1;                                               // 0x006c4138: addiu $s0, $s0, -1
    v1 = v1 + v0;                                               // 0x006c413c: addu $v1, $v1, $v0
    s0 = s0 << 6;                                               // 0x006c4140: sll $s0, $s0, 6
    func_006c4038();  // 6c4038                                 // 0x006c4144: jal 0x6c4038
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c4148: ld $a0, -8($v1)
    v0 = s0 + v0;                                               // 0x006c414c: addu $v0, $s0, $v0
label_0x6c4150:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c4150: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4154: ld $s0, 0($sp)
    return;                                                     // 0x006c4158: jr $ra
    sp = sp + 0x20;                                             // 0x006c415c: addiu $sp, $sp, 0x20
}