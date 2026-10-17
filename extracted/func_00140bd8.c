void func_00140bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00140bd8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00140bdc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00140be0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00140be4: sd $s1, 8($sp)
    if (s0 != 0) goto label_0x140c10;                           // 0x00140be8: bnez $s0, 0x140c10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00140bec: sd $ra, 0x10($sp)
label_0x140bf0:
    /* nop */                                                   // 0x00140bf0: nop 
    /* nop */                                                   // 0x00140bf4: nop 
    /* nop */                                                   // 0x00140bf8: nop 
    /* nop */                                                   // 0x00140bfc: nop 
    /* nop */                                                   // 0x00140c00: nop 
    goto label_0x140bf0;                                        // 0x00140c04: b 0x140bf0
    /* nop */                                                   // 0x00140c08: nop 
    /* nop */                                                   // 0x00140c0c: nop 
label_0x140c10:
    func_0013ef18();  // 13ef18                                 // 0x00140c10: jal 0x13ef18
    s1 = *(int32_t*)(s0);                                       // 0x00140c14: lw $s1, 0($s0)
    if (s1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x140c64; } // 0x00140c18: blezl $s1, 0x140c64
    /* (delay slot executed only when the branch above is taken) */  // 0x00140c1c: ld $s0, 0($sp)
    a1 = s0;                                                    // 0x00140c20: move $a1, $s0
    /* nop */                                                   // 0x00140c24: nop 
label_0x140c28:
    s0 = a1 + 0x10;                                             // 0x00140c28: addiu $s0, $a1, 0x10
    v0 = *(int8_t*)(s0);                                        // 0x00140c2c: lb $v0, 0($s0)
    if (v0 != 0) { s1 = s1 + -1; goto label_0x140c58; }         // 0x00140c30: bnezl $v0, 0x140c58
    /* (delay slot executed only when the branch above is taken) */  // 0x00140c34: addiu $s1, $s1, -1
    v0 = *(int32_t*)((a1) + 0x14);                              // 0x00140c38: lw $v0, 0x14($a1)
    a2 = a1 + 0x18;                                             // 0x00140c3c: addiu $a2, $a1, 0x18
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00140c40: lw $a0, 4($v0)
    v1 = *(int32_t*)(a0);                                       // 0x00140c44: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00140c48: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00140c4c: jalr $v0
    a1 = *(int8_t*)((a1) + 0x11);                               // 0x00140c50: lb $a1, 0x11($a1)
    s1 = s1 + -1;                                               // 0x00140c54: addiu $s1, $s1, -1
label_0x140c58:
    if (s1 != 0) goto label_0x140c28;                           // 0x00140c58: bnez $s1, 0x140c28
    a1 = s0;                                                    // 0x00140c5c: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00140c60: ld $s0, 0($sp)
label_0x140c64:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00140c64: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00140c68: ld $ra, 0x10($sp)
    return func_0013ef30();  // Tail call                       // 0x00140c6c: j 0x13ef30
    sp = sp + 0x20;                                             // 0x00140c70: addiu $sp, $sp, 0x20
}