void func_00706c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00706c90: addiu $sp, $sp, -0x20
    v0 = 0x804;                                                 // 0x00706c94: addiu $v0, $zero, 0x804
    *(uint64_t*)(sp) = s0;                                      // 0x00706c98: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00706c9c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00706ca0: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00706ca4: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00706ca8: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00706cac: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00706cb0: sd $ra, 0x18($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x00706cb4: lw $a2, 4($s0)
    v1 = *(int32_t*)(a2);                                       // 0x00706cb8: lw $v1, 0($a2)
    if (v1 != 0) goto label_0x706cfc;                           // 0x00706cbc: bnez $v1, 0x706cfc
    a0 = s1;                                                    // 0x00706cc0: move $a0, $s1
    func_00714330();  // 714330                                 // 0x00706cc4: jal 0x714330
    /* nop */                                                   // 0x00706cc8: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00706ccc: lw $v1, 4($s0)
    a0 = v0;                                                    // 0x00706cd0: move $a0, $v0
    v0 = 0x803;                                                 // 0x00706cd4: addiu $v0, $zero, 0x803
    a2 = s1;                                                    // 0x00706cd8: move $a2, $s1
    a1 = s2;                                                    // 0x00706cdc: move $a1, $s2
    if (a0 == 0) goto label_0x706cfc;                           // 0x00706ce0: beqz $a0, 0x706cfc
    *(uint32_t*)(v1) = a0;                                      // 0x00706ce4: sw $a0, 0($v1)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00706ce8: lw $v0, 4($s0)
    *(uint32_t*)((v0) + 4) = s1;                                // 0x00706cec: sw $s1, 4($v0)
    func_007142b0();  // 7142b0                                 // 0x00706cf0: jal 0x7142b0
    a0 = *(int32_t*)(v0);                                       // 0x00706cf4: lw $a0, 0($v0)
    v0 = 0;                                                     // 0x00706cf8: move $v0, $zero
label_0x706cfc:
    s0 = *(int64_t*)(sp);                                       // 0x00706cfc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00706d00: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00706d04: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00706d08: ld $ra, 0x18($sp)
    return;                                                     // 0x00706d0c: jr $ra
    sp = sp + 0x20;                                             // 0x00706d10: addiu $sp, $sp, 0x20
}