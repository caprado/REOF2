void func_0058dfa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058dfa0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058dfa4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058dfa8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058dfac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058dfb0: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0058dfb4: move $s0, $zero
    v1 = s0 << 4;                                               // 0x0058dfb8: sll $v1, $s0, 4
label_0x58dfbc:
    v0 = 0x39 << 16;                                            // 0x0058dfbc: lui $v0, 0x39
    v1 = v1 + s0;                                               // 0x0058dfc0: addu $v1, $v1, $s0
    v0 = 0x00388df0;  // v0 + -0x7210                           // 0x0058dfc4: addiu $v0, $v0, -0x7210
    v1 = v1 << 4;                                               // 0x0058dfc8: sll $v1, $v1, 4
    a0 = v0 + v1;                                               // 0x0058dfcc: addu $a0, $v0, $v1
    v0 = *(uint8_t*)(a0);                                       // 0x0058dfd0: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x58dfe8;                           // 0x0058dfd4: beqz $v0, 0x58dfe8
    /* nop */                                                   // 0x0058dfd8: nop 
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x0058dfdc: lw $v0, 0x1c($a0)
    /* call function at address in v0 */                        // 0x0058dfe0: jalr $v0
    /* nop */                                                   // 0x0058dfe4: nop 
label_0x58dfe8:
    s0 = s0 + 1;                                                // 0x0058dfe8: addiu $s0, $s0, 1
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x0058dfec: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x58dfbc;                           // 0x0058dff0: bnez $v0, 0x58dfbc
    v1 = s0 << 4;                                               // 0x0058dff4: sll $v1, $s0, 4
    func_001afb10();  // 1afb10                                 // 0x0058dff8: jal 0x1afb10
    /* nop */                                                   // 0x0058dffc: nop 
    s0 = 1;                                                     // 0x0058e000: addiu $s0, $zero, 1
    if (v0 != s0) goto label_0x58e088;                          // 0x0058e004: bne $v0, $s0, 0x58e088
    /* nop */                                                   // 0x0058e008: nop 
    a0 = s0 << 4;                                               // 0x0058e00c: sll $a0, $s0, 4
label_0x58e010:
    v1 = 0x39 << 16;                                            // 0x0058e010: lui $v1, 0x39
    a1 = a0 + s0;                                               // 0x0058e014: addu $a1, $a0, $s0
    at = 0x49 << 16;                                            // 0x0058e018: lui $at, 0x49
    a0 = a1 << 2;                                               // 0x0058e01c: sll $a0, $a1, 2
    v1 = 0x00388df0;  // v1 + -0x7210                           // 0x0058e020: addiu $v1, $v1, -0x7210
    a0 = a1 + a0;                                               // 0x0058e024: addu $a0, $a1, $a0
    g_004912bd = s0;  // Global at 0x004912bd                   // 0x0058e028: sb $s0, 0x12bd($at)
    a0 = a0 << 5;                                               // 0x0058e02c: sll $a0, $a0, 5
    s2 = 0;                                                     // 0x0058e030: move $s2, $zero
    s1 = v1 + a0;                                               // 0x0058e034: addu $s1, $v1, $a0
    v1 = s2 << 4;                                               // 0x0058e038: sll $v1, $s2, 4
label_0x58e03c:
    v1 = v1 + s2;                                               // 0x0058e03c: addu $v1, $v1, $s2
    v1 = v1 << 4;                                               // 0x0058e040: sll $v1, $v1, 4
    a0 = s1 + v1;                                               // 0x0058e044: addu $a0, $s1, $v1
    v1 = *(uint8_t*)(a0);                                       // 0x0058e048: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x58e060;                           // 0x0058e04c: beqz $v1, 0x58e060
    /* nop */                                                   // 0x0058e050: nop 
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x0058e054: lw $v0, 0x1c($a0)
    /* call function at address in v0 */                        // 0x0058e058: jalr $v0
    /* nop */                                                   // 0x0058e05c: nop 
label_0x58e060:
    s2 = s2 + 1;                                                // 0x0058e060: addiu $s2, $s2, 1
    v1 = (s2 < 0xa) ? 1 : 0;                                    // 0x0058e064: slti $v1, $s2, 0xa
    if (v1 != 0) goto label_0x58e03c;                           // 0x0058e068: bnez $v1, 0x58e03c
    v1 = s2 << 4;                                               // 0x0058e06c: sll $v1, $s2, 4
    s0 = s0 + 1;                                                // 0x0058e070: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x0058e074: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x58e010;                           // 0x0058e078: bnez $v1, 0x58e010
    a0 = s0 << 4;                                               // 0x0058e07c: sll $a0, $s0, 4
    at = 0x49 << 16;                                            // 0x0058e080: lui $at, 0x49
    g_004912bd = 0;  // Global at 0x004912bd                    // 0x0058e084: sb $zero, 0x12bd($at)
label_0x58e088:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058e088: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058e08c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058e090: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058e094: lq $s0, 0($sp)
    return;                                                     // 0x0058e098: jr $ra
    sp = sp + 0x40;                                             // 0x0058e09c: addiu $sp, $sp, 0x40
}