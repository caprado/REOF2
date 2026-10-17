void func_006b5588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5588: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b558c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b5590: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5594: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b5598: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b559c: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b55a0: move $s2, $a0
    a1 = sp;                                                    // 0x006b55a4: move $a1, $sp
    a2 = 8;                                                     // 0x006b55a8: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b55ac: sd $ra, 0x28($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b55b0: jal 0x6bcd08
    a0 = s0;                                                    // 0x006b55b4: move $a0, $s0
    if (v0 != 0) goto label_0x6b55f0;                           // 0x006b55b8: bnez $v0, 0x6b55f0
    a0 = s0;                                                    // 0x006b55bc: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x006b55c0: lw $a1, 0($sp)
    a2 = *(int32_t*)(s1);                                       // 0x006b55c4: lw $a2, 0($s1)
    func_006bcd80();  // 6bcd80                                 // 0x006b55c8: jal 0x6bcd80
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006b55cc: lw $a3, 4($s1)
    a0 = s0;                                                    // 0x006b55d0: move $a0, $s0
    if (v0 != 0) goto label_0x6b55f0;                           // 0x006b55d4: bnez $v0, 0x6b55f0
    a1 = s2;                                                    // 0x006b55d8: move $a1, $s2
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006b55dc: lw $v1, 4($s1)
    v0 = *(int32_t*)(sp);                                       // 0x006b55e0: lw $v0, 0($sp)
    *(uint32_t*)((v0) + 4) = v1;                                // 0x006b55e4: sw $v1, 4($v0)
    func_006bc940();  // 6bc940                                 // 0x006b55e8: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b55ec: lw $a2, 0($sp)
label_0x6b55f0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b55f0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b55f4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b55f8: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b55fc: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5600: jr $ra
    sp = sp + 0x30;                                             // 0x006b5604: addiu $sp, $sp, 0x30
}