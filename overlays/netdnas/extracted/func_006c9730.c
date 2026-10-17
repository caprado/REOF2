void func_006c9730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9730: addiu $sp, $sp, -0x30
    v0 = a0;                                                    // 0x006c9734: move $v0, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c9738: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c973c: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006c9740: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c9744: sd $ra, 0x20($sp)
    a1 = a2;                                                    // 0x006c9748: move $a1, $a2
    *(uint8_t*)(s0) = 0;                                        // 0x006c974c: sb $zero, 0($s0)
    a0 = s0;                                                    // 0x006c9750: move $a0, $s0
    s1 = 0;                                                     // 0x006c9754: move $s1, $zero
    func_001051d0();  // 1051d0                                 // 0x006c9758: jal 0x1051d0
    a2 = *(int32_t*)((v0) + 0x20);                              // 0x006c975c: lw $a2, 0x20($v0)
    v1 = *(int8_t*)(s0);                                        // 0x006c9760: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x6c977c;                           // 0x006c9764: beqz $v1, 0x6c977c
    v0 = s1;                                                    // 0x006c9768: move $v0, $s1
    func_0010ae00();  // 10ae00                                 // 0x006c976c: jal 0x10ae00
    a0 = s0;                                                    // 0x006c9770: move $a0, $s0
    s1 = v0;                                                    // 0x006c9774: move $s1, $v0
    v0 = s1;                                                    // 0x006c9778: move $v0, $s1
label_0x6c977c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c977c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9780: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9784: ld $s0, 0($sp)
    return;                                                     // 0x006c9788: jr $ra
    sp = sp + 0x30;                                             // 0x006c978c: addiu $sp, $sp, 0x30
}