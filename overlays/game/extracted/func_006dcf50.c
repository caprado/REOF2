void func_006dcf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006dcf50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006dcf54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006dcf58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006dcf5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006dcf60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6dcfd0;                          // 0x006dcf64: beq $a1, $v1, 0x6dcfd0
    s0 = a0;                                                    // 0x006dcf68: move $s0, $a0
    if (a1 == 0) goto label_0x6dcf90;                           // 0x006dcf6c: beqz $a1, 0x6dcf90
    /* nop */                                                   // 0x006dcf70: nop 
    v1 = 0xff;                                                  // 0x006dcf74: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6dcf88;                          // 0x006dcf78: beq $a1, $v1, 0x6dcf88
    /* nop */                                                   // 0x006dcf7c: nop 
    goto label_0x6dcff4;                                        // 0x006dcf80: b 0x6dcff4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dcf84: ld $ra, 0x10($sp)
label_0x6dcf88:
    v0 = 0x43;                                                  // 0x006dcf88: addiu $v0, $zero, 0x43
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006dcf8c: sb $v0, 0xc54($s0)
label_0x6dcf90:
    v0 = 0x40a0 << 16;                                          // 0x006dcf90: lui $v0, 0x40a0
    v1 = 1;                                                     // 0x006dcf94: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006dcf98: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006dcf9c: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006dcfa0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006dcfa4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006dcfa8: lbu $v0, 0x115($s0)
    a1 = 5;                                                     // 0x006dcfac: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x006dcfb0: move $a2, $zero
    v0 = v0 | 1;                                                // 0x006dcfb4: ori $v0, $v0, 1
    func_006ddbe0();  // 6ddbe0                                 // 0x006dcfb8: jal 0x6ddbe0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006dcfbc: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x006dcfc0: jal 0x55ef80
    a0 = s0;                                                    // 0x006dcfc4: move $a0, $s0
    goto label_0x6dcff0;                                        // 0x006dcfc8: b 0x6dcff0
    /* nop */                                                   // 0x006dcfcc: nop 
label_0x6dcfd0:
    v0 = 0x3f80 << 16;                                          // 0x006dcfd0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006dcfd4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006dcfd8: jal 0x55eb00
    /* nop */                                                   // 0x006dcfdc: nop 
    if (v0 == 0) goto label_0x6dcff0;                           // 0x006dcfe0: beqz $v0, 0x6dcff0
    /* nop */                                                   // 0x006dcfe4: nop 
    func_006ddea0();  // 6ddea0                                 // 0x006dcfe8: jal 0x6ddea0
    a0 = s0;                                                    // 0x006dcfec: move $a0, $s0
label_0x6dcff0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006dcff0: ld $ra, 0x10($sp)
label_0x6dcff4:
    s0 = *(vec128_t*)(sp);                                      // 0x006dcff4: lq $s0, 0($sp)
    return;                                                     // 0x006dcff8: jr $ra
    sp = sp + 0x20;                                             // 0x006dcffc: addiu $sp, $sp, 0x20
}