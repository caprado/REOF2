void func_00662190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x6621bc;                                        // 0x00662190: b 0x6621bc
    v0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00662194: lw $v0, -0x6134($gp)
label_0x662198:
    v1 = *(int8_t*)(v0);                                        // 0x00662198: lb $v1, 0($v0)
    if (v1 == 0) goto label_0x6621b8;                           // 0x0066219c: beqz $v1, 0x6621b8
    /* nop */                                                   // 0x006621a0: nop 
    v1 = *(uint16_t*)((v0) + 0xbc8);                            // 0x006621a4: lhu $v1, 0xbc8($v0)
    if (v1 != a0) goto label_0x6621b8;                          // 0x006621a8: bne $v1, $a0, 0x6621b8
    /* nop */                                                   // 0x006621ac: nop 
    goto label_0x6621c8;                                        // 0x006621b0: b 0x6621c8
    /* nop */                                                   // 0x006621b4: nop 
label_0x6621b8:
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x006621b8: lw $v0, 0x1c($v0)
label_0x6621bc:
    if (v0 != 0) goto label_0x662198;                           // 0x006621bc: bnez $v0, 0x662198
    /* nop */                                                   // 0x006621c0: nop 
    v0 = 0;                                                     // 0x006621c4: move $v0, $zero
label_0x6621c8:
    return;                                                     // 0x006621c8: jr $ra
}