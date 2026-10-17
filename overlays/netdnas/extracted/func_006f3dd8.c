void func_006f3dd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3dd8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f3ddc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3de0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006f3de4: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006f3de8: lw $v0, 0x3c($s0)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x006f3dec: lw $v1, 0x44($s0)
    a2 = *(int32_t*)((v0) + 4);                                 // 0x006f3df0: lw $a2, 4($v0)
    a3 = *(int32_t*)((s0) + 0x40);                              // 0x006f3df4: lw $a3, 0x40($s0)
    func_006f2e18();  // 6f2e18                                 // 0x006f3df8: jal 0x6f2e18
    a2 = a2 + v1;                                               // 0x006f3dfc: addu $a2, $a2, $v1
    a0 = v0;                                                    // 0x006f3e00: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006f3e04: lw $v0, 0x40($s0)
    if (a0 != v0) goto label_0x6f3e18;                          // 0x006f3e08: bne $a0, $v0, 0x6f3e18
    /* nop */                                                   // 0x006f3e0c: nop 
    goto label_0x6f3e3c;                                        // 0x006f3e10: b 0x6f3e3c
    v0 = 1;                                                     // 0x006f3e14: addiu $v0, $zero, 1
label_0x6f3e18:
    if (a0 >= 0) { v1 = *(int32_t*)((s0) + 0x44); goto label_0x6f3e28; }  // 0x006f3e18: bgezl $a0, 0x6f3e28
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3e1c: lw $v1, 0x44($s0)
    goto label_0x6f3e3c;                                        // 0x006f3e20: b 0x6f3e3c
    v0 = -1;                                                    // 0x006f3e24: addiu $v0, $zero, -1
label_0x6f3e28:
    v0 = v0 - a0;                                               // 0x006f3e28: subu $v0, $v0, $a0
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006f3e2c: sw $v0, 0x40($s0)
    v1 = v1 + a0;                                               // 0x006f3e30: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x006f3e34: move $v0, $zero
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x006f3e38: sw $v1, 0x44($s0)
label_0x6f3e3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3e3c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f3e40: ld $s0, 0($sp)
    return;                                                     // 0x006f3e44: jr $ra
    sp = sp + 0x20;                                             // 0x006f3e48: addiu $sp, $sp, 0x20
}