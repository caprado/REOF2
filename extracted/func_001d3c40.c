/** @category graphics/texture @status complete @author caprado */
void func_001d3c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001d3c40: addiu $sp, $sp, -0x10
    a2 = a0;                                                    // 0x001d3c44: move $a2, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x001d3c48: sd $ra, 0($sp)
    func_001d3a90();  // 1d3a90                                 // 0x001d3c4c: jal 0x1d3a90
    a0 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d3c50: lw $a0, -0x7ae4($gp)
    a0 = a2 + v0;                                               // 0x001d3c54: addu $a0, $a2, $v0
    a1 = 0;                                                     // 0x001d3c58: move $a1, $zero
    a2 = 0x33 << 16;                                            // 0x001d3c5c: lui $a2, 0x33
    goto label_0x1d3c90;                                        // 0x001d3c60: b 0x1d3c90
    a2 = 0x0032ecd0;  // a2 + -0x1330                           // 0x001d3c64: addiu $a2, $a2, -0x1330
label_0x1d3c68:
    v0 = *(int32_t*)(a2);                                       // 0x001d3c68: lw $v0, 0($a2)
    if (v0 == 0) goto label_0x1d3c88;                           // 0x001d3c6c: beqz $v0, 0x1d3c88
    /* nop */                                                   // 0x001d3c70: nop 
    v1 = *(int32_t*)((a2) + 4);                                 // 0x001d3c74: lw $v1, 4($a2)
    if (v1 != a0) goto label_0x1d3c88;                          // 0x001d3c78: bne $v1, $a0, 0x1d3c88
    /* nop */                                                   // 0x001d3c7c: nop 
    goto label_0x1d3ca0;                                        // 0x001d3c80: b 0x1d3ca0
    ra = *(int64_t*)(sp);                                       // 0x001d3c84: ld $ra, 0($sp)
label_0x1d3c88:
    a1 = a1 + 1;                                                // 0x001d3c88: addiu $a1, $a1, 1
    a2 = a2 + 0x10;                                             // 0x001d3c8c: addiu $a2, $a2, 0x10
label_0x1d3c90:
    v0 = (a1 < 0x100) ? 1 : 0;                                  // 0x001d3c90: slti $v0, $a1, 0x100
    if (v0 != 0) goto label_0x1d3c68;                           // 0x001d3c94: bnez $v0, 0x1d3c68
    v0 = 0;                                                     // 0x001d3c98: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x001d3c9c: ld $ra, 0($sp)
label_0x1d3ca0:
    return;                                                     // 0x001d3ca0: jr $ra
    sp = sp + 0x10;                                             // 0x001d3ca4: addiu $sp, $sp, 0x10
}