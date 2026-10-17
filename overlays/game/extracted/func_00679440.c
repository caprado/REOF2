void func_00679440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00679440: addiu $sp, $sp, -0x20
    v1 = 0x2c;                                                  // 0x00679444: addiu $v1, $zero, 0x2c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679448: sd $ra, 0x10($sp)
    v0 = 0xb0;                                                  // 0x0067944c: addiu $v0, $zero, 0xb0
    *(vec128_t*)(sp) = s0;                                      // 0x00679450: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x00679454: lw $a1, 0x24($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00679458: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067945c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x2000;                                           // 0x00679460: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00679464: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a1) + 0x54b);                             // 0x00679468: lbu $v1, 0x54b($a1)
    if (v1 == v0) goto label_0x6794a8;                          // 0x0067946c: beq $v1, $v0, 0x6794a8
    s0 = a0;                                                    // 0x00679470: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00679474: lbu $v0, 0xa($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00679478: slti $at, $v0, 2
    if (at != 0) goto label_0x6794a8;                           // 0x0067947c: bnez $at, 0x6794a8
    at = (v0 < 6) ? 1 : 0;                                      // 0x00679480: slti $at, $v0, 6
    if (at == 0) goto label_0x6794a8;                           // 0x00679484: beqz $at, 0x6794a8
    /* nop */                                                   // 0x00679488: nop 
    func_006882f0();  // 6882f0                                 // 0x0067948c: jal 0x6882f0
    /* nop */                                                   // 0x00679490: nop 
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00679494: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x00679498: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067949c: and $v1, $a0, $v1
    goto label_0x6794c8;                                        // 0x006794a0: b 0x6794c8
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006794a4: sw $v1, 0xcb0($s0)
label_0x6794a8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006794a8: lbu $v1, 0xa($s0)
    v0 = 0x72 << 16;                                            // 0x006794ac: lui $v0, 0x72
    v0 = 0x00726a60;  // v0 + 0x6a60                            // 0x006794b0: addiu $v0, $v0, 0x6a60
    v1 = v1 << 2;                                               // 0x006794b4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006794b8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006794bc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006794c0: jalr $v0
    a0 = s0;                                                    // 0x006794c4: move $a0, $s0
label_0x6794c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006794c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006794cc: lq $s0, 0($sp)
    return;                                                     // 0x006794d0: jr $ra
    sp = sp + 0x20;                                             // 0x006794d4: addiu $sp, $sp, 0x20
}