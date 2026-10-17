void func_00585320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00585320: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00585324: sd $ra, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585328: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x18) = 0;                              // 0x0058532c: sh $zero, 0x18($v1)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585330: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00585334: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x585358;                           // 0x00585338: bnez $v1, 0x585358
    at = 1 << 16;                                               // 0x0058533c: lui $at, 1
    at = a0 + at;                                               // 0x00585340: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00585344: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x585358;                           // 0x00585348: bnez $v1, 0x585358
    /* nop */                                                   // 0x0058534c: nop 
    func_00570df0();  // 570df0                                 // 0x00585350: jal 0x570df0
    a0 = a0 + 0x6f0;                                            // 0x00585354: addiu $a0, $a0, 0x6f0
label_0x585358:
    ra = *(int64_t*)(sp);                                       // 0x00585358: ld $ra, 0($sp)
    return;                                                     // 0x0058535c: jr $ra
    sp = sp + 0x10;                                             // 0x00585360: addiu $sp, $sp, 0x10
}