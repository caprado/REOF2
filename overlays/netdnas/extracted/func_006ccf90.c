void func_006ccf90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ccf90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ccf94: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ccf98: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006ccf9c: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ccfa0: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006ccfa4: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ccfa8: sd $ra, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ccfac: lw $a0, 0x1c($s1)
    if (a0 != 0) goto label_0x6ccfc0;                           // 0x006ccfb0: bnez $a0, 0x6ccfc0
    s0 = a1;                                                    // 0x006ccfb4: move $s0, $a1
    goto label_0x6cd098;                                        // 0x006ccfb8: b 0x6cd098
    t1 = 0x2722;                                                // 0x006ccfbc: addiu $t1, $zero, 0x2722
label_0x6ccfc0:
    func_006dd680();  // 6dd680                                 // 0x006ccfc0: jal 0x6dd680
    a1 = 0;                                                     // 0x006ccfc4: move $a1, $zero
    t1 = v0;                                                    // 0x006ccfc8: move $t1, $v0
    if (t1 != 0) goto label_0x6cd09c;                           // 0x006ccfcc: bnez $t1, 0x6cd09c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ccfd0: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ccfd4: lw $a0, 0x1c($s1)
    a1 = 0x103;                                                 // 0x006ccfd8: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006ccfdc: move $a2, $zero
    func_006dd768();  // 6dd768                                 // 0x006ccfe0: jal 0x6dd768
    a3 = sp;                                                    // 0x006ccfe4: move $a3, $sp
    t1 = v0;                                                    // 0x006ccfe8: move $t1, $v0
    if (t1 != 0) goto label_0x6cd09c;                           // 0x006ccfec: bnez $t1, 0x6cd09c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ccff0: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ccff4: lw $a0, 0x1c($s1)
    a1 = s0;                                                    // 0x006ccff8: move $a1, $s0
    a3 = *(int32_t*)(sp);                                       // 0x006ccffc: lw $a3, 0($sp)
    a2 = s2;                                                    // 0x006cd000: move $a2, $s2
    func_006dd700();  // 6dd700                                 // 0x006cd004: jal 0x6dd700
    t0 = 0;                                                     // 0x006cd008: move $t0, $zero
    t1 = v0;                                                    // 0x006cd00c: move $t1, $v0
    if (t1 != 0) goto label_0x6cd09c;                           // 0x006cd010: bnez $t1, 0x6cd09c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd014: ld $ra, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006cd018: lw $v1, 0($s2)
    t0 = *(int32_t*)(sp);                                       // 0x006cd01c: lw $t0, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)t0) ? 1 : 0;                 // 0x006cd020: sltu $v0, $v1, $t0
    if (v0 == 0) goto label_0x6cd08c;                           // 0x006cd024: beqz $v0, 0x6cd08c
    a3 = t0 - v1;                                               // 0x006cd028: subu $a3, $t0, $v1
    a1 = t0 + -1;                                               // 0x006cd02c: addiu $a1, $t0, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd030: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6cd060;                           // 0x006cd034: bnez $v0, 0x6cd060
    a2 = v1 + -1;                                               // 0x006cd038: addiu $a2, $v1, -1
    /* nop */                                                   // 0x006cd03c: nop 
label_0x6cd040:
    v0 = s0 + a2;                                               // 0x006cd040: addu $v0, $s0, $a2
    a0 = s0 + a1;                                               // 0x006cd044: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006cd048: lbu $v1, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd04c: addiu $a1, $a1, -1
    a2 = a2 + -1;                                               // 0x006cd050: addiu $a2, $a2, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd054: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6cd040;                           // 0x006cd058: beqz $v0, 0x6cd040
    *(uint8_t*)(a0) = v1;                                       // 0x006cd05c: sb $v1, 0($a0)
label_0x6cd060:
    if (a1 < 0) { *(uint32_t*)(s2) = t0; goto label_0x6cd098; } // 0x006cd060: bltzl $a1, 0x6cd098
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd064: sw $t0, 0($s2)
label_0x6cd068:
    v0 = s0 + a1;                                               // 0x006cd068: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x006cd06c: sb $zero, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd070: addiu $a1, $a1, -1
    /* nop */                                                   // 0x006cd074: nop 
    /* nop */                                                   // 0x006cd078: nop 
    if (a1 >= 0) goto label_0x6cd068;                           // 0x006cd07c: bgez $a1, 0x6cd068
    /* nop */                                                   // 0x006cd080: nop 
    goto label_0x6cd098;                                        // 0x006cd084: b 0x6cd098
    *(uint32_t*)(s2) = t0;                                      // 0x006cd088: sw $t0, 0($s2)
label_0x6cd08c:
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006cd08c: sltu $v0, $t0, $v1
    t1 = 0x2711;                                                // 0x006cd090: addiu $t1, $zero, 0x2711
    if (v0 == 0) t1 = 0;                                        // 0x006cd094: movz $t1, $zero, $v0
label_0x6cd098:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd098: ld $ra, 0x40($sp)
label_0x6cd09c:
    v0 = t1;                                                    // 0x006cd09c: move $v0, $t1
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006cd0a0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd0a4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd0a8: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd0ac: jr $ra
    sp = sp + 0x50;                                             // 0x006cd0b0: addiu $sp, $sp, 0x50
}