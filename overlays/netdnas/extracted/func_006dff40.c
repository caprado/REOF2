void func_006dff40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006dff40: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006dff44: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3b18);                            // 0x006dff48: lw $v0, 0x3b18($v0)
    if (v0 != 0) goto label_0x6dff64;                           // 0x006dff4c: bnez $v0, 0x6dff64
    *(uint64_t*)(sp) = ra;                                      // 0x006dff50: sd $ra, 0($sp)
    func_00114ab0();  // 114ab0                                 // 0x006dff54: jal 0x114ab0
    /* nop */                                                   // 0x006dff58: nop 
    goto label_0x6dff6c;                                        // 0x006dff5c: b 0x6dff6c
    v0 = v0;                                                    // 0x006dff60: move $v0, $v0
label_0x6dff64:
    /* call function at address in v0 */                        // 0x006dff64: jalr $v0
    /* nop */                                                   // 0x006dff68: nop 
label_0x6dff6c:
    ra = *(int64_t*)(sp);                                       // 0x006dff6c: ld $ra, 0($sp)
    return;                                                     // 0x006dff70: jr $ra
    sp = sp + 0x10;                                             // 0x006dff74: addiu $sp, $sp, 0x10
}