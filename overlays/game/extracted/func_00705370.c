void func_00705370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705370: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00705374: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705378: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070537c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00705380: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x7053e0;                          // 0x00705384: beq $a1, $v1, 0x7053e0
    s0 = a0;                                                    // 0x00705388: move $s0, $a0
    if (a1 == 0) goto label_0x7053b0;                           // 0x0070538c: beqz $a1, 0x7053b0
    /* nop */                                                   // 0x00705390: nop 
    v1 = 0xff;                                                  // 0x00705394: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x7053a8;                          // 0x00705398: beq $a1, $v1, 0x7053a8
    /* nop */                                                   // 0x0070539c: nop 
    goto label_0x705404;                                        // 0x007053a0: b 0x705404
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007053a4: ld $ra, 0x10($sp)
label_0x7053a8:
    v0 = 0x3c;                                                  // 0x007053a8: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x007053ac: sb $v0, 0xc54($s0)
label_0x7053b0:
    v0 = 0x4120 << 16;                                          // 0x007053b0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x007053b4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007053b8: mtc1 $zero, $f12
    a1 = 0x1b;                                                  // 0x007053bc: addiu $a1, $zero, 0x1b
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007053c0: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x007053c4: jal 0x708360
    a2 = 0;                                                     // 0x007053c8: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x007053cc: jal 0x55ef80
    a0 = s0;                                                    // 0x007053d0: move $a0, $s0
    v1 = 1;                                                     // 0x007053d4: addiu $v1, $zero, 1
    goto label_0x705400;                                        // 0x007053d8: b 0x705400
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007053dc: sb $v1, 0xa($s0)
label_0x7053e0:
    v0 = 0x3f80 << 16;                                          // 0x007053e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007053e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x007053e8: jal 0x55eb00
    /* nop */                                                   // 0x007053ec: nop 
    if (v0 == 0) goto label_0x705400;                           // 0x007053f0: beqz $v0, 0x705400
    /* nop */                                                   // 0x007053f4: nop 
    func_00708430();  // 708430                                 // 0x007053f8: jal 0x708430
    a0 = s0;                                                    // 0x007053fc: move $a0, $s0
label_0x705400:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705400: ld $ra, 0x10($sp)
label_0x705404:
    s0 = *(vec128_t*)(sp);                                      // 0x00705404: lq $s0, 0($sp)
    return;                                                     // 0x00705408: jr $ra
    sp = sp + 0x20;                                             // 0x0070540c: addiu $sp, $sp, 0x20
}