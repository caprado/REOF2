void func_006b56e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b56e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b56ec: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x006b56f0: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b56f4: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b56f8: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b56fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5700: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006b5704: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x006b5708: sltiu $v0, $v0, 0x11
    if (v0 == 0) goto label_0x6b5734;                           // 0x006b570c: beqz $v0, 0x6b5734
    s2 = a0;                                                    // 0x006b5710: move $s2, $a0
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b5714: lw $v0, 4($s0)
    v0 = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x006b5718: sltiu $v0, $v0, 0x100
    if (v0 == 0) goto label_0x6b5784;                           // 0x006b571c: beqz $v0, 0x6b5784
    v0 = 0x21d;                                                 // 0x006b5720: addiu $v0, $zero, 0x21d
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006b5724: lw $v1, 8($s0)
    v0 = 0x20;                                                  // 0x006b5728: addiu $v0, $zero, 0x20
    if (v1 == v0) { a0 = s1; goto label_0x6b5740; }             // 0x006b572c: beql $v1, $v0, 0x6b5740
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5730: move $a0, $s1
label_0x6b5734:
    goto label_0x6b5784;                                        // 0x006b5734: b 0x6b5784
    v0 = 0x21d;                                                 // 0x006b5738: addiu $v0, $zero, 0x21d
    /* nop */                                                   // 0x006b573c: nop 
label_0x6b5740:
    a1 = sp;                                                    // 0x006b5740: move $a1, $sp
    func_006bcd08();  // 6bcd08                                 // 0x006b5744: jal 0x6bcd08
    a2 = 0x10;                                                  // 0x006b5748: addiu $a2, $zero, 0x10
    a0 = s1;                                                    // 0x006b574c: move $a0, $s1
    if (v0 != 0) goto label_0x6b5784;                           // 0x006b5750: bnez $v0, 0x6b5784
    a1 = s2;                                                    // 0x006b5754: move $a1, $s2
    v1 = *(int32_t*)(sp);                                       // 0x006b5758: lw $v1, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006b575c: lw $v0, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x006b5760: sw $v0, 0($v1)
    a2 = *(int32_t*)(sp);                                       // 0x006b5764: lw $a2, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b5768: lw $v0, 4($s0)
    *(uint32_t*)((a2) + 4) = v0;                                // 0x006b576c: sw $v0, 4($a2)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006b5770: lw $v1, 8($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006b5774: lw $v0, 0($sp)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006b5778: sw $v1, 8($v0)
    func_006bc940();  // 6bc940                                 // 0x006b577c: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b5780: lw $a2, 0($sp)
label_0x6b5784:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5784: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5788: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b578c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5790: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5794: jr $ra
    sp = sp + 0x30;                                             // 0x006b5798: addiu $sp, $sp, 0x30
}