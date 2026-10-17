void func_007da690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007da690: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x007da694: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x007da698: sd $ra, 0($sp)
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x007da69c: lbu $v1, 0x37b2($at)
    if (v1 != 0) goto label_0x7da6c8;                           // 0x007da6a0: bnez $v1, 0x7da6c8
    /* nop */                                                   // 0x007da6a4: nop 
    v1 = *(uint16_t*)((a0) + 0x1014);                           // 0x007da6a8: lhu $v1, 0x1014($a0)
    v0 = 0x7f << 16;                                            // 0x007da6ac: lui $v0, 0x7f
    v0 = 0x007ef170;  // v0 + -0xe90                            // 0x007da6b0: addiu $v0, $v0, -0xe90
    v1 = v1 << 2;                                               // 0x007da6b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007da6b8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007da6bc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007da6c0: jalr $v0
    /* nop */                                                   // 0x007da6c4: nop 
label_0x7da6c8:
    ra = *(int64_t*)(sp);                                       // 0x007da6c8: ld $ra, 0($sp)
    return;                                                     // 0x007da6cc: jr $ra
    sp = sp + 0x10;                                             // 0x007da6d0: addiu $sp, $sp, 0x10
}