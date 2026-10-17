void func_00162cc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162cc8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00162ccc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00162cd0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162cd4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00162cd8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00162cdc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00162ce0: sd $ra, 0x18($sp)
    func_00163100();  // 163100                                 // 0x00162ce4: jal 0x163100
    s2 = a2;                                                    // 0x00162ce8: move $s2, $a2
    v1 = 1;                                                     // 0x00162cec: addiu $v1, $zero, 1
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x162d20; }  // 0x00162cf0: bnel $v0, $v1, 0x162d20
    /* (delay slot executed only when the branch above is taken) */  // 0x00162cf4: ld $s0, 0($sp)
    func_001630e0();  // 1630e0                                 // 0x00162cf8: jal 0x1630e0
    /* nop */                                                   // 0x00162cfc: nop 
    if (v0 == 0) goto label_0x162d1c;                           // 0x00162d00: beqz $v0, 0x162d1c
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00162d04: lw $a0, 0x14($s0)
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x00162d08: lw $v0, 0x20($v0)
    if (v0 == 0) goto label_0x162d1c;                           // 0x00162d0c: beqz $v0, 0x162d1c
    a1 = s1;                                                    // 0x00162d10: move $a1, $s1
    /* call function at address in v0 */                        // 0x00162d14: jalr $v0
    a2 = s2;                                                    // 0x00162d18: move $a2, $s2
label_0x162d1c:
    s0 = *(int64_t*)(sp);                                       // 0x00162d1c: ld $s0, 0($sp)
label_0x162d20:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162d20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00162d24: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00162d28: ld $ra, 0x18($sp)
    return;                                                     // 0x00162d2c: jr $ra
    sp = sp + 0x20;                                             // 0x00162d30: addiu $sp, $sp, 0x20
}