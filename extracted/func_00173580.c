void func_00173580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173580: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00173584: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173588: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017358c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00173590: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00173594: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00173598: sd $ra, 0x18($sp)
    s0 = s1 + 0x94c;                                            // 0x0017359c: addiu $s0, $s1, 0x94c
    v0 = *(int32_t*)(s0);                                       // 0x001735a0: lw $v0, 0($s0)
    v0 = v0 + a1;                                               // 0x001735a4: addu $v0, $v0, $a1
    a1 = 0x24;                                                  // 0x001735a8: addiu $a1, $zero, 0x24
    func_001752e8();  // 1752e8                                 // 0x001735ac: jal 0x1752e8
    *(uint32_t*)(s0) = v0;                                      // 0x001735b0: sw $v0, 0($s0)
    a0 = s1;                                                    // 0x001735b4: move $a0, $s1
    a1 = s2;                                                    // 0x001735b8: move $a1, $s2
    if (v0 == 0) goto label_0x1735cc;                           // 0x001735bc: beqz $v0, 0x1735cc
    a2 = s0;                                                    // 0x001735c0: move $a2, $s0
    /* call function at address in v0 */                        // 0x001735c4: jalr $v0
    /* nop */                                                   // 0x001735c8: nop 
label_0x1735cc:
    s0 = *(int64_t*)(sp);                                       // 0x001735cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001735d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001735d4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001735d8: ld $ra, 0x18($sp)
    return;                                                     // 0x001735dc: jr $ra
    sp = sp + 0x20;                                             // 0x001735e0: addiu $sp, $sp, 0x20
}