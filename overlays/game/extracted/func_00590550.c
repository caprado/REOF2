void func_00590550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 1;                                               // 0x00590550: sll $v0, $a0, 1
    sp = sp + -0x20;                                            // 0x00590554: addiu $sp, $sp, -0x20
    v1 = v0 + a0;                                               // 0x00590558: addu $v1, $v0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059055c: sd $ra, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x00590560: lui $v0, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x00590564: sq $s0, 0($sp)
    v0 = 0x00388dd0;  // v0 + -0x7230                           // 0x00590568: addiu $v0, $v0, -0x7230
    v1 = v1 << 2;                                               // 0x0059056c: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00590570: addu $s0, $v0, $v1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00590574: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x590588;                           // 0x00590578: beqz $a0, 0x590588
    /* nop */                                                   // 0x0059057c: nop 
    func_001af2f0();  // 1af2f0                                 // 0x00590580: jal 0x1af2f0
    /* nop */                                                   // 0x00590584: nop 
label_0x590588:
    a0 = s0;                                                    // 0x00590588: move $a0, $s0
    a1 = 0;                                                     // 0x0059058c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00590590: jal 0x107c70
    a2 = 0xc;                                                   // 0x00590594: addiu $a2, $zero, 0xc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00590598: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059059c: lq $s0, 0($sp)
    return;                                                     // 0x005905a0: jr $ra
    sp = sp + 0x20;                                             // 0x005905a4: addiu $sp, $sp, 0x20
}