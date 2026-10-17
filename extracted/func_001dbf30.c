/** @category system/irq @status complete @author caprado */
void func_001dbf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001dbf30: addiu $sp, $sp, -0x50
    at = 0x33 << 16;                                            // 0x001dbf34: lui $at, 0x33
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001dbf38: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001dbf3c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001dbf40: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001dbf44: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001dbf48: sq $s0, 0($sp)
    v0 = g_0032fd78;  // Global at 0x0032fd78                   // 0x001dbf4c: lbu $v0, -0x288($at)
    if (v0 != 0) goto label_0x1dbf64;                           // 0x001dbf50: bnez $v0, 0x1dbf64
    s0 = a0;                                                    // 0x001dbf54: move $s0, $a0
    *(uint8_t*)(s0) = 0;                                        // 0x001dbf58: sb $zero, 0($s0)
    goto label_0x1dbfdc;                                        // 0x001dbf5c: b 0x1dbfdc
    v0 = 0;                                                     // 0x001dbf60: move $v0, $zero
label_0x1dbf64:
    a0 = 0;                                                     // 0x001dbf64: move $a0, $zero
    a1 = 0;                                                     // 0x001dbf68: move $a1, $zero
    func_001dc930();  // 1dc930                                 // 0x001dbf6c: jal 0x1dc930
    a2 = 0;                                                     // 0x001dbf70: move $a2, $zero
    s3 = v0;                                                    // 0x001dbf74: move $s3, $v0
    a0 = 0;                                                     // 0x001dbf78: move $a0, $zero
    func_001dc978();  // 1dc978                                 // 0x001dbf7c: jal 0x1dc978
    a1 = 0;                                                     // 0x001dbf80: move $a1, $zero
    a1 = 1;                                                     // 0x001dbf84: addiu $a1, $zero, 1
    s2 = v0;                                                    // 0x001dbf88: move $s2, $v0
    g_0024aee4 = a1;  // Global at 0x0024aee4 (gp-0x620c)       // 0x001dbf8c: sw $a1, -0x620c($gp)
    func_001dc9c8();  // 1dc9c8                                 // 0x001dbf90: jal 0x1dc9c8
    a0 = 0;                                                     // 0x001dbf94: move $a0, $zero
    s1 = v0;                                                    // 0x001dbf98: move $s1, $v0
    a0 = 0;                                                     // 0x001dbf9c: move $a0, $zero
    a1 = 0;                                                     // 0x001dbfa0: move $a1, $zero
    func_001dd638();  // 1dd638                                 // 0x001dbfa4: jal 0x1dd638
    g_0024aee0 = 0;  // Global at 0x0024aee0 (gp-0x6210)        // 0x001dbfa8: sw $zero, -0x6210($gp)
    if (s3 != 0) goto label_0x1dbfd8;                           // 0x001dbfac: bnez $s3, 0x1dbfd8
    /* nop */                                                   // 0x001dbfb0: nop 
    if (s2 != 0) goto label_0x1dbfd8;                           // 0x001dbfb4: bnez $s2, 0x1dbfd8
    /* nop */                                                   // 0x001dbfb8: nop 
    if (s1 != 0) goto label_0x1dbfd8;                           // 0x001dbfbc: bnez $s1, 0x1dbfd8
    /* nop */                                                   // 0x001dbfc0: nop 
    if (v0 != 0) goto label_0x1dbfd8;                           // 0x001dbfc4: bnez $v0, 0x1dbfd8
    /* nop */                                                   // 0x001dbfc8: nop 
    v0 = *(int8_t*)(s0);                                        // 0x001dbfcc: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x001dbfd0: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x001dbfd4: sb $v0, 0($s0)
label_0x1dbfd8:
    v0 = 1;                                                     // 0x001dbfd8: addiu $v0, $zero, 1
label_0x1dbfdc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001dbfdc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001dbfe0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001dbfe4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001dbfe8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001dbfec: lq $s0, 0($sp)
    return;                                                     // 0x001dbff0: jr $ra
    sp = sp + 0x50;                                             // 0x001dbff4: addiu $sp, $sp, 0x50
}