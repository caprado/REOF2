void func_007d3510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x007d3510: lui $at, 0x31
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007d3514: lhu $v1, 0x37bc($at)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x007d3518: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x7d352c;                           // 0x007d351c: bnez $v0, 0x7d352c
    v0 = 0x7d << 16;                                            // 0x007d3520: lui $v0, 0x7d
    goto label_0x7d3550;                                        // 0x007d3524: b 0x7d3550
    v0 = 0;                                                     // 0x007d3528: move $v0, $zero
label_0x7d352c:
    v1 = v1 << 2;                                               // 0x007d352c: sll $v1, $v1, 2
    v0 = 0x007d7a90;  // v0 + 0x7a90                            // 0x007d3530: addiu $v0, $v0, 0x7a90
    v0 = v0 + v1;                                               // 0x007d3534: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007d3538: lbu $v0, 0($v0)
    v1 = 0xff;                                                  // 0x007d353c: addiu $v1, $zero, 0xff
    if (v0 != v1) goto label_0x7d3550;                          // 0x007d3540: bne $v0, $v1, 0x7d3550
    /* nop */                                                   // 0x007d3544: nop 
    goto label_0x7d3550;                                        // 0x007d3548: b 0x7d3550
    v0 = 0;                                                     // 0x007d354c: move $v0, $zero
label_0x7d3550:
    return;                                                     // 0x007d3550: jr $ra
}