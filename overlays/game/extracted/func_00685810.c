void func_00685810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00685810: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00685814: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00685818: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068581c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00685820: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x6858e4;                           // 0x00685824: beqz $s0, 0x6858e4
    s1 = a0;                                                    // 0x00685828: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0068582c: lbu $v0, 8($s1)
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x00685830: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00685834: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x00685838: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0068583c: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00685840: sb $zero, 0xb($s1)
    a1 = *(uint8_t*)((s1) + 0xc42);                             // 0x00685844: lbu $a1, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00685848: lbu $v0, 0xc43($s1)
    v1 = a1 << 2;                                               // 0x0068584c: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x00685850: addu $v1, $v1, $a1
    v0 = v0 << 1;                                               // 0x00685854: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x00685858: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x0068585c: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x00685860: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00685864: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa0) ? 1 : 0;                                  // 0x00685868: slti $at, $v0, 0xfa0
    if (at == 0) goto label_0x685884;                           // 0x0068586c: beqz $at, 0x685884
    a1 = 1;                                                     // 0x00685870: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00685874: jal 0x685980
    a2 = 0x19;                                                  // 0x00685878: addiu $a2, $zero, 0x19
    goto label_0x6858e8;                                        // 0x0068587c: b 0x6858e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00685880: ld $ra, 0x20($sp)
label_0x685884:
    func_00687ad0();  // 687ad0                                 // 0x00685884: jal 0x687ad0
    /* nop */                                                   // 0x00685888: nop 
    if (v0 != 0) goto label_0x6858e4;                           // 0x0068588c: bnez $v0, 0x6858e4
    /* nop */                                                   // 0x00685890: nop 
    v0 = 0x4316 << 16;                                          // 0x00685894: lui $v0, 0x4316
    a0 = s0 + 0x38;                                             // 0x00685898: addiu $a0, $s0, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068589c: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x006858a0: jal 0x615c30
    a1 = s1 + 0x38;                                             // 0x006858a4: addiu $a1, $s1, 0x38
    if (v0 == 0) goto label_0x6858c4;                           // 0x006858a8: beqz $v0, 0x6858c4
    v1 = 1;                                                     // 0x006858ac: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x006858b0: addiu $v1, $zero, 1
    v0 = 0x1c;                                                  // 0x006858b4: addiu $v0, $zero, 0x1c
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006858b8: sb $v1, 8($s1)
    goto label_0x6858d0;                                        // 0x006858bc: b 0x6858d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006858c0: sb $v0, 9($s1)
label_0x6858c4:
    v0 = 0x1b;                                                  // 0x006858c4: addiu $v0, $zero, 0x1b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006858c8: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006858cc: sb $v0, 9($s1)
label_0x6858d0:
    func_00685af0();  // 685af0                                 // 0x006858d0: jal 0x685af0
    a0 = s1;                                                    // 0x006858d4: move $a0, $s1
    a0 = s1;                                                    // 0x006858d8: move $a0, $s1
    func_00687b10();  // 687b10                                 // 0x006858dc: jal 0x687b10
    a1 = 0;                                                     // 0x006858e0: move $a1, $zero
label_0x6858e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006858e4: ld $ra, 0x20($sp)
label_0x6858e8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006858e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006858ec: lq $s0, 0($sp)
    return;                                                     // 0x006858f0: jr $ra
    sp = sp + 0x30;                                             // 0x006858f4: addiu $sp, $sp, 0x30
}