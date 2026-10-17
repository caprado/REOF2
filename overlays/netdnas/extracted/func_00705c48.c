void func_00705c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00705c48: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00705c4c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00705c50: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00705c54: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00705c58: move $s1, $a1
    a0 = sp;                                                    // 0x00705c5c: move $a0, $sp
    a1 = s0;                                                    // 0x00705c60: move $a1, $s0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00705c64: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00705c68: sd $ra, 0x28($sp)
    func_00705d70();  // 705d70                                 // 0x00705c6c: jal 0x705d70
    s2 = a2;                                                    // 0x00705c70: move $s2, $a2
    v0 = *(int32_t*)(sp);                                       // 0x00705c74: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x705cb8;                           // 0x00705c78: beqz $v0, 0x705cb8
    v1 = 0;                                                     // 0x00705c7c: move $v1, $zero
    a1 = v0;                                                    // 0x00705c80: move $a1, $v0
    a0 = s0;                                                    // 0x00705c84: move $a0, $s0
label_0x705c88:
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x00705c88: lw $v0, 0xc($a0)
    if (v0 != s1) { v1 = v1 + 1; goto label_0x705ca0; }         // 0x00705c8c: bnel $v0, $s1, 0x705ca0
    /* (delay slot executed only when the branch above is taken) */  // 0x00705c90: addiu $v1, $v1, 1
    goto label_0x705cbc;                                        // 0x00705c94: b 0x705cbc
    *(uint32_t*)(s2) = a0;                                      // 0x00705c98: sw $a0, 0($s2)
    /* nop */                                                   // 0x00705c9c: nop 
label_0x705ca0:
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x00705ca0: sltu $v0, $v1, $a1
    /* nop */                                                   // 0x00705ca4: nop 
    /* nop */                                                   // 0x00705ca8: nop 
    /* nop */                                                   // 0x00705cac: nop 
    if (v0 != 0) goto label_0x705c88;                           // 0x00705cb0: bnez $v0, 0x705c88
    a0 = a0 + 0x14;                                             // 0x00705cb4: addiu $a0, $a0, 0x14
label_0x705cb8:
    *(uint32_t*)(s2) = 0;                                       // 0x00705cb8: sw $zero, 0($s2)
label_0x705cbc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00705cbc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00705cc0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00705cc4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00705cc8: ld $ra, 0x28($sp)
    return;                                                     // 0x00705ccc: jr $ra
    sp = sp + 0x30;                                             // 0x00705cd0: addiu $sp, $sp, 0x30
}