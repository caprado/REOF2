void func_006f6550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f6550: addiu $sp, $sp, -0x10
    a0 = a0 + 1;                                                // 0x006f6554: addiu $a0, $a0, 1
    a0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x006f6558: sltiu $a0, $a0, 2
    if (a0 == 0) goto label_0x6f657c;                           // 0x006f655c: beqz $a0, 0x6f657c
    *(uint64_t*)(sp) = ra;                                      // 0x006f6560: sd $ra, 0($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006f6564: jal 0x1ca4f0
    /* nop */                                                   // 0x006f6568: nop 
    func_006f6590();  // 6f6590                                 // 0x006f656c: jal 0x6f6590
    a0 = *(int32_t*)(v0);                                       // 0x006f6570: lw $a0, 0($v0)
    goto label_0x6f6584;                                        // 0x006f6574: b 0x6f6584
    ra = *(int64_t*)(sp);                                       // 0x006f6578: ld $ra, 0($sp)
label_0x6f657c:
    v0 = 0;                                                     // 0x006f657c: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f6580: ld $ra, 0($sp)
label_0x6f6584:
    return;                                                     // 0x006f6584: jr $ra
    sp = sp + 0x10;                                             // 0x006f6588: addiu $sp, $sp, 0x10
}