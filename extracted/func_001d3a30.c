/** @category graphics/texture @status complete @author caprado */
void func_001d3a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x001d3a30: move $a2, $a0
    sp = sp + -0x10;                                            // 0x001d3a34: addiu $sp, $sp, -0x10
    a0 = a1;                                                    // 0x001d3a38: move $a0, $a1
    v0 = -1;                                                    // 0x001d3a3c: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x1d3a5c;                          // 0x001d3a40: bne $a0, $v0, 0x1d3a5c
    *(uint64_t*)(sp) = ra;                                      // 0x001d3a44: sd $ra, 0($sp)
    a0 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d3a48: lw $a0, -0x7ae4($gp)
    if (a0 != v0) goto label_0x1d3a5c;                          // 0x001d3a4c: bne $a0, $v0, 0x1d3a5c
    /* nop */                                                   // 0x001d3a50: nop 
    goto label_0x1d3a80;                                        // 0x001d3a54: b 0x1d3a80
    v0 = 0;                                                     // 0x001d3a58: move $v0, $zero
label_0x1d3a5c:
    func_001d35a0();  // 1d35a0                                 // 0x001d3a5c: jal 0x1d35a0
    /* nop */                                                   // 0x001d3a60: nop 
    if (v0 == 0) goto label_0x1d3a74;                           // 0x001d3a64: beqz $v0, 0x1d3a74
    a1 = a2;                                                    // 0x001d3a68: move $a1, $a2
    goto label_0x1d3a80;                                        // 0x001d3a6c: b 0x1d3a80
    v0 = *(int32_t*)(v0);                                       // 0x001d3a70: lw $v0, 0($v0)
label_0x1d3a74:
    func_001d3600();  // 1d3600                                 // 0x001d3a74: jal 0x1d3600
    /* nop */                                                   // 0x001d3a78: nop 
    v0 = *(int32_t*)(v0);                                       // 0x001d3a7c: lw $v0, 0($v0)
label_0x1d3a80:
    ra = *(int64_t*)(sp);                                       // 0x001d3a80: ld $ra, 0($sp)
    return;                                                     // 0x001d3a84: jr $ra
    sp = sp + 0x10;                                             // 0x001d3a88: addiu $sp, $sp, 0x10
}