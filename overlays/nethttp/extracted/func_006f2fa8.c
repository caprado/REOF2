void func_006f2fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f2fa8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f2fac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f2fb0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006f2fb4: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006f2fb8: lw $v0, 0x3c($s0)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x006f2fbc: lw $v1, 0x44($s0)
    a2 = *(int32_t*)((v0) + 4);                                 // 0x006f2fc0: lw $a2, 4($v0)
    a3 = *(int32_t*)((s0) + 0x40);                              // 0x006f2fc4: lw $a3, 0x40($s0)
    func_006f1fe8();  // 6f1fe8                                 // 0x006f2fc8: jal 0x6f1fe8
    a2 = a2 + v1;                                               // 0x006f2fcc: addu $a2, $a2, $v1
    a0 = v0;                                                    // 0x006f2fd0: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x006f2fd4: lw $v0, 0x40($s0)
    if (a0 != v0) goto label_0x6f2fe8;                          // 0x006f2fd8: bne $a0, $v0, 0x6f2fe8
    /* nop */                                                   // 0x006f2fdc: nop 
    goto label_0x6f300c;                                        // 0x006f2fe0: b 0x6f300c
    v0 = 1;                                                     // 0x006f2fe4: addiu $v0, $zero, 1
label_0x6f2fe8:
    if (a0 >= 0) { v1 = *(int32_t*)((s0) + 0x44); goto label_0x6f2ff8; }  // 0x006f2fe8: bgezl $a0, 0x6f2ff8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2fec: lw $v1, 0x44($s0)
    goto label_0x6f300c;                                        // 0x006f2ff0: b 0x6f300c
    v0 = -1;                                                    // 0x006f2ff4: addiu $v0, $zero, -1
label_0x6f2ff8:
    v0 = v0 - a0;                                               // 0x006f2ff8: subu $v0, $v0, $a0
    *(uint32_t*)((s0) + 0x40) = v0;                             // 0x006f2ffc: sw $v0, 0x40($s0)
    v1 = v1 + a0;                                               // 0x006f3000: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x006f3004: move $v0, $zero
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x006f3008: sw $v1, 0x44($s0)
label_0x6f300c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f300c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f3010: ld $s0, 0($sp)
    return;                                                     // 0x006f3014: jr $ra
    sp = sp + 0x20;                                             // 0x006f3018: addiu $sp, $sp, 0x20
}