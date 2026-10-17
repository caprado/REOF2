void func_006eee48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eee48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eee4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eee50: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006eee54: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006eee58: lw $v0, 0x3c($s0)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x006eee5c: lw $v1, 0x44($s0)
    a1 = *(int32_t*)((v0) + 4);                                 // 0x006eee60: lw $a1, 4($v0)
    a2 = *(int32_t*)((s0) + 0x40);                              // 0x006eee64: lw $a2, 0x40($s0)
    func_006ee800();  // 6ee800                                 // 0x006eee68: jal 0x6ee800
    a1 = a1 + v1;                                               // 0x006eee6c: addu $a1, $a1, $v1
    a0 = v0;                                                    // 0x006eee70: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006eee74: lw $v0, 0x40($s0)
    if (a0 != v0) goto label_0x6eee88;                          // 0x006eee78: bne $a0, $v0, 0x6eee88
    /* nop */                                                   // 0x006eee7c: nop 
    goto label_0x6eeeac;                                        // 0x006eee80: b 0x6eeeac
    v0 = 1;                                                     // 0x006eee84: addiu $v0, $zero, 1
label_0x6eee88:
    if (a0 >= 0) { v1 = *(int32_t*)((s0) + 0x44); goto label_0x6eee98; }  // 0x006eee88: bgezl $a0, 0x6eee98
    /* (delay slot executed only when the branch above is taken) */  // 0x006eee8c: lw $v1, 0x44($s0)
    goto label_0x6eeeac;                                        // 0x006eee90: b 0x6eeeac
    v0 = -1;                                                    // 0x006eee94: addiu $v0, $zero, -1
label_0x6eee98:
    v0 = v0 - a0;                                               // 0x006eee98: subu $v0, $v0, $a0
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006eee9c: sw $v0, 0x40($s0)
    v1 = v1 + a0;                                               // 0x006eeea0: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x006eeea4: move $v0, $zero
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x006eeea8: sw $v1, 0x44($s0)
label_0x6eeeac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eeeac: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eeeb0: ld $s0, 0($sp)
    return;                                                     // 0x006eeeb4: jr $ra
    sp = sp + 0x20;                                             // 0x006eeeb8: addiu $sp, $sp, 0x20
}