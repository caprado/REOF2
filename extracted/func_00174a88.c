void func_00174a88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00174a88: addiu $sp, $sp, -0x20
    v1 = a0;                                                    // 0x00174a8c: move $v1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00174a90: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x00174a94: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00174a98: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x00174a9c: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00174aa0: sd $ra, 0x10($sp)
    t0 = a1;                                                    // 0x00174aa4: move $t0, $a1
    v0 = *(int32_t*)((v1) + 0xdac);                             // 0x00174aa8: lw $v0, 0xdac($v1)
    if (v0 == 0) goto label_0x174ac8;                           // 0x00174aac: beqz $v0, 0x174ac8
    a0 = v0;                                                    // 0x00174ab0: move $a0, $v0
    s0 = *(int64_t*)(sp);                                       // 0x00174ab4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174ab8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174abc: ld $ra, 0x10($sp)
    return func_00174b10();  // Tail call                       // 0x00174ac0: j 0x174b10
    sp = sp + 0x20;                                             // 0x00174ac4: addiu $sp, $sp, 0x20
label_0x174ac8:
    v0 = *(int32_t*)((v1) + 0xd94);                             // 0x00174ac8: lw $v0, 0xd94($v1)
    if (v0 > 0) goto label_0x174ae0;                            // 0x00174acc: bgtz $v0, 0x174ae0
    a2 = v0;                                                    // 0x00174ad0: move $a2, $v0
    goto label_0x174af0;                                        // 0x00174ad4: b 0x174af0
    *(uint32_t*)(s0) = 0;                                       // 0x00174ad8: sw $zero, 0($s0)
    /* nop */                                                   // 0x00174adc: nop 
label_0x174ae0:
    a0 = t0;                                                    // 0x00174ae0: move $a0, $t0
    func_0015b740();  // 15b740                                 // 0x00174ae4: jal 0x15b740
    a1 = 0x3e8;                                                 // 0x00174ae8: addiu $a1, $zero, 0x3e8
    *(uint32_t*)(s0) = v0;                                      // 0x00174aec: sw $v0, 0($s0)
label_0x174af0:
    v0 = 0x3e8;                                                 // 0x00174af0: addiu $v0, $zero, 0x3e8
    s0 = *(int64_t*)(sp);                                       // 0x00174af4: ld $s0, 0($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x00174af8: sw $v0, 0($s1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00174afc: ld $ra, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00174b00: ld $s1, 8($sp)
    return;                                                     // 0x00174b04: jr $ra
    sp = sp + 0x20;                                             // 0x00174b08: addiu $sp, $sp, 0x20
}