void func_005ccf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ccf50: addiu $sp, $sp, -0x10
    a1 = 0x60 << 16;                                            // 0x005ccf54: lui $a1, 0x60
    *(uint64_t*)(sp) = ra;                                      // 0x005ccf58: sd $ra, 0($sp)
    a1 = 0x005fe658;  // a1 + -0x19a8                           // 0x005ccf5c: addiu $a1, $a1, -0x19a8
    v1 = g_005fe658;  // Global at 0x005fe658                   // 0x005ccf60: lbu $v1, 0($a1)
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x005ccf64: sltiu $at, $v1, 9
    if (at == 0) goto label_0x5cd014;                           // 0x005ccf68: beqz $at, 0x5cd014
    v0 = 0;                                                     // 0x005ccf6c: move $v0, $zero
    a2 = 0x60 << 16;                                            // 0x005ccf70: lui $a2, 0x60
    v1 = v1 << 2;                                               // 0x005ccf74: sll $v1, $v1, 2
    a2 = 0x005fd070;  // a2 + -0x2f90                           // 0x005ccf78: addiu $a2, $a2, -0x2f90
    v1 = v1 + a2;                                               // 0x005ccf7c: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x005ccf80: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ccf84: jr $v1
    /* nop */                                                   // 0x005ccf88: nop 
label_0x5ccf8c:
    func_005cd040();  // 5cd040                                 // 0x005ccf8c: jal 0x5cd040
    /* nop */                                                   // 0x005ccf90: nop 
    goto label_0x5cd018;                                        // 0x005ccf94: b 0x5cd018
    ra = *(int64_t*)(sp);                                       // 0x005ccf98: ld $ra, 0($sp)
label_0x5ccf9c:
    func_005cd0b0();  // 5cd0b0                                 // 0x005ccf9c: jal 0x5cd0b0
    /* nop */                                                   // 0x005ccfa0: nop 
    goto label_0x5cd014;                                        // 0x005ccfa4: b 0x5cd014
    /* nop */                                                   // 0x005ccfa8: nop 
label_0x5ccfac:
    func_005cd210();  // 5cd210                                 // 0x005ccfac: jal 0x5cd210
    /* nop */                                                   // 0x005ccfb0: nop 
    goto label_0x5cd014;                                        // 0x005ccfb4: b 0x5cd014
    /* nop */                                                   // 0x005ccfb8: nop 
label_0x5ccfbc:
    func_005cd330();  // 5cd330                                 // 0x005ccfbc: jal 0x5cd330
    /* nop */                                                   // 0x005ccfc0: nop 
    goto label_0x5cd014;                                        // 0x005ccfc4: b 0x5cd014
    /* nop */                                                   // 0x005ccfc8: nop 
label_0x5ccfcc:
    func_005cd460();  // 5cd460                                 // 0x005ccfcc: jal 0x5cd460
    /* nop */                                                   // 0x005ccfd0: nop 
    goto label_0x5cd014;                                        // 0x005ccfd4: b 0x5cd014
    /* nop */                                                   // 0x005ccfd8: nop 
label_0x5ccfdc:
    func_005cd4a0();  // 5cd4a0                                 // 0x005ccfdc: jal 0x5cd4a0
    /* nop */                                                   // 0x005ccfe0: nop 
    goto label_0x5cd014;                                        // 0x005ccfe4: b 0x5cd014
    /* nop */                                                   // 0x005ccfe8: nop 
label_0x5ccfec:
    func_005cd4e0();  // 5cd4e0                                 // 0x005ccfec: jal 0x5cd4e0
    /* nop */                                                   // 0x005ccff0: nop 
    goto label_0x5cd014;                                        // 0x005ccff4: b 0x5cd014
    /* nop */                                                   // 0x005ccff8: nop 
label_0x5ccffc:
    func_005cd520();  // 5cd520                                 // 0x005ccffc: jal 0x5cd520
    /* nop */                                                   // 0x005cd000: nop 
    goto label_0x5cd014;                                        // 0x005cd004: b 0x5cd014
    /* nop */                                                   // 0x005cd008: nop 
label_0x5cd00c:
    func_005cd7d0();  // 5cd7d0                                 // 0x005cd00c: jal 0x5cd7d0
    /* nop */                                                   // 0x005cd010: nop 
label_0x5cd014:
    ra = *(int64_t*)(sp);                                       // 0x005cd014: ld $ra, 0($sp)
label_0x5cd018:
    return;                                                     // 0x005cd018: jr $ra
    sp = sp + 0x10;                                             // 0x005cd01c: addiu $sp, $sp, 0x10
}