void func_00140d88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00140d88: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00140d8c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00140d90: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00140d94: sd $s1, 8($sp)
    if (s0 != 0) goto label_0x140dc0;                           // 0x00140d98: bnez $s0, 0x140dc0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00140d9c: sd $ra, 0x10($sp)
label_0x140da0:
    /* nop */                                                   // 0x00140da0: nop 
    /* nop */                                                   // 0x00140da4: nop 
    /* nop */                                                   // 0x00140da8: nop 
    /* nop */                                                   // 0x00140dac: nop 
    /* nop */                                                   // 0x00140db0: nop 
    goto label_0x140da0;                                        // 0x00140db4: b 0x140da0
    /* nop */                                                   // 0x00140db8: nop 
    /* nop */                                                   // 0x00140dbc: nop 
label_0x140dc0:
    func_0013ef18();  // 13ef18                                 // 0x00140dc0: jal 0x13ef18
    s1 = *(int32_t*)(s0);                                       // 0x00140dc4: lw $s1, 0($s0)
    if (s1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x140e08; } // 0x00140dc8: blezl $s1, 0x140e08
    /* (delay slot executed only when the branch above is taken) */  // 0x00140dcc: ld $s0, 0($sp)
label_0x140dd0:
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x00140dd0: lb $v0, 0x10($s0)
    if (v0 != 0) { s1 = s1 + -1; goto label_0x140dfc; }         // 0x00140dd4: bnezl $v0, 0x140dfc
    /* (delay slot executed only when the branch above is taken) */  // 0x00140dd8: addiu $s1, $s1, -1
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00140ddc: lw $v0, 0x14($s0)
    a2 = s0 + 0x18;                                             // 0x00140de0: addiu $a2, $s0, 0x18
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00140de4: lw $a0, 4($v0)
    v1 = *(int32_t*)(a0);                                       // 0x00140de8: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00140dec: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00140df0: jalr $v0
    a1 = 1;                                                     // 0x00140df4: addiu $a1, $zero, 1
    s1 = s1 + -1;                                               // 0x00140df8: addiu $s1, $s1, -1
label_0x140dfc:
    if (s1 != 0) goto label_0x140dd0;                           // 0x00140dfc: bnez $s1, 0x140dd0
    s0 = s0 + 0x10;                                             // 0x00140e00: addiu $s0, $s0, 0x10
    s0 = *(int64_t*)(sp);                                       // 0x00140e04: ld $s0, 0($sp)
label_0x140e08:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140e08: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00140e0c: ld $ra, 0x10($sp)
    return func_0013ef30();  // Tail call                       // 0x00140e10: j 0x13ef30
    sp = sp + 0x20;                                             // 0x00140e14: addiu $sp, $sp, 0x20
}