/** @category io/filesystem @status complete @author caprado */
void func_001bfb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001bfb70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001bfb74: sd $ra, 0($sp)
    func_001ab180();  // 1ab180                                 // 0x001bfb78: jal 0x1ab180
    /* nop */                                                   // 0x001bfb7c: nop 
    at = 0x31 << 16;                                            // 0x001bfb80: lui $at, 0x31
    v0 = 0x22 << 16;                                            // 0x001bfb84: lui $v0, 0x22
    v1 = g_0031608c;  // Global at 0x0031608c                   // 0x001bfb88: lw $v1, 0x608c($at)
    a0 = 0x31 << 16;                                            // 0x001bfb8c: lui $a0, 0x31
    v0 = 0x0021cf30;  // v0 + -0x30d0                           // 0x001bfb90: addiu $v0, $v0, -0x30d0
    v1 = v1 << 2;                                               // 0x001bfb94: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x001bfb98: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x001bfb9c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x001bfba0: jalr $v0
    a0 = 0x00315fc0;  // a0 + 0x5fc0                            // 0x001bfba4: addiu $a0, $a0, 0x5fc0
    func_001ab1d0();  // 1ab1d0                                 // 0x001bfba8: jal 0x1ab1d0
    /* nop */                                                   // 0x001bfbac: nop 
    ra = *(int64_t*)(sp);                                       // 0x001bfbb0: ld $ra, 0($sp)
    return;                                                     // 0x001bfbb4: jr $ra
    sp = sp + 0x10;                                             // 0x001bfbb8: addiu $sp, $sp, 0x10
}