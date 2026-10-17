void func_006bf270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bf270: addiu $sp, $sp, -0x30
    t2 = a1;                                                    // 0x006bf274: move $t2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf278: sd $s0, 0x10($sp)
    v1 = 0x20;                                                  // 0x006bf27c: addiu $v1, $zero, 0x20
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bf280: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006bf284: move $s0, $a0
    t0 = t0 & 0xc0;                                             // 0x006bf288: andi $t0, $t0, 0xc0
    if (t2 == 0) v1 = 0;                                        // 0x006bf28c: movz $v1, $zero, $t2
    t1 = *(int32_t*)(s0);                                       // 0x006bf290: lw $t1, 0($s0)
    a1 = a2;                                                    // 0x006bf294: move $a1, $a2
    v1 = v1 | t0;                                               // 0x006bf298: or $v1, $v1, $t0
    v0 = (a3 < 0x1f) ? 1 : 0;                                   // 0x006bf29c: slti $v0, $a3, 0x1f
    if (v0 == 0) goto label_0x6bf2c4;                           // 0x006bf2a0: beqz $v0, 0x6bf2c4
    *(uint32_t*)(sp) = t1;                                      // 0x006bf2a4: sw $t1, 0($sp)
    v0 = a3 & 0x1f;                                             // 0x006bf2a8: andi $v0, $a3, 0x1f
    v0 = v1 | v0;                                               // 0x006bf2ac: or $v0, $v1, $v0
    *(uint8_t*)(t1) = v0;                                       // 0x006bf2b0: sb $v0, 0($t1)
    v1 = *(int32_t*)(sp);                                       // 0x006bf2b4: lw $v1, 0($sp)
    v1 = v1 + 1;                                                // 0x006bf2b8: addiu $v1, $v1, 1
    goto label_0x6bf328;                                        // 0x006bf2bc: b 0x6bf328
    *(uint32_t*)(sp) = v1;                                      // 0x006bf2c0: sw $v1, 0($sp)
label_0x6bf2c4:
    v0 = v1 | 0x1f;                                             // 0x006bf2c4: ori $v0, $v1, 0x1f
    a0 = (a3 < 0x80) ? 1 : 0;                                   // 0x006bf2c8: slti $a0, $a3, 0x80
    *(uint8_t*)(t1) = v0;                                       // 0x006bf2cc: sb $v0, 0($t1)
    v1 = *(int32_t*)(sp);                                       // 0x006bf2d0: lw $v1, 0($sp)
    v1 = v1 + 1;                                                // 0x006bf2d4: addiu $v1, $v1, 1
    if (a0 != 0) goto label_0x6bf310;                           // 0x006bf2d8: bnez $a0, 0x6bf310
    *(uint32_t*)(sp) = v1;                                      // 0x006bf2dc: sw $v1, 0($sp)
    t0 = -0x80;                                                 // 0x006bf2e0: addiu $t0, $zero, -0x80
    /* nop */                                                   // 0x006bf2e4: nop 
label_0x6bf2e8:
    v0 = a3 & 0x7f;                                             // 0x006bf2e8: andi $v0, $a3, 0x7f
    v1 = *(int32_t*)(sp);                                       // 0x006bf2ec: lw $v1, 0($sp)
    v0 = v0 | t0;                                               // 0x006bf2f0: or $v0, $v0, $t0
    a3 = a3 >> 7;                                               // 0x006bf2f4: sra $a3, $a3, 7
    *(uint8_t*)(v1) = v0;                                       // 0x006bf2f8: sb $v0, 0($v1)
    a0 = (a3 < 0x80) ? 1 : 0;                                   // 0x006bf2fc: slti $a0, $a3, 0x80
    v0 = *(int32_t*)(sp);                                       // 0x006bf300: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006bf304: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6bf2e8;                           // 0x006bf308: beqz $a0, 0x6bf2e8
    *(uint32_t*)(sp) = v0;                                      // 0x006bf30c: sw $v0, 0($sp)
label_0x6bf310:
    a0 = *(int32_t*)(sp);                                       // 0x006bf310: lw $a0, 0($sp)
    v1 = a3 & 0x7f;                                             // 0x006bf314: andi $v1, $a3, 0x7f
    *(uint8_t*)(a0) = v1;                                       // 0x006bf318: sb $v1, 0($a0)
    v0 = *(int32_t*)(sp);                                       // 0x006bf31c: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006bf320: addiu $v0, $v0, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bf324: sw $v0, 0($sp)
label_0x6bf328:
    v0 = 2;                                                     // 0x006bf328: addiu $v0, $zero, 2
    if (t2 != v0) goto label_0x6bf354;                          // 0x006bf32c: bne $t2, $v0, 0x6bf354
    /* nop */                                                   // 0x006bf330: nop 
    if (a1 != 0) goto label_0x6bf354;                           // 0x006bf334: bnez $a1, 0x6bf354
    a0 = *(int32_t*)(sp);                                       // 0x006bf338: lw $a0, 0($sp)
    v1 = 0x80;                                                  // 0x006bf33c: addiu $v1, $zero, 0x80
    *(uint8_t*)(a0) = v1;                                       // 0x006bf340: sb $v1, 0($a0)
    v0 = *(int32_t*)(sp);                                       // 0x006bf344: lw $v0, 0($sp)
    v0 = v0 + 1;                                                // 0x006bf348: addiu $v0, $v0, 1
    goto label_0x6bf35c;                                        // 0x006bf34c: b 0x6bf35c
    *(uint32_t*)(sp) = v0;                                      // 0x006bf350: sw $v0, 0($sp)
label_0x6bf354:
    func_006bf378();  // 6bf378                                 // 0x006bf354: jal 0x6bf378
    a0 = sp;                                                    // 0x006bf358: move $a0, $sp
label_0x6bf35c:
    v0 = *(int32_t*)(sp);                                       // 0x006bf35c: lw $v0, 0($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf360: ld $ra, 0x20($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006bf364: sw $v0, 0($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf368: ld $s0, 0x10($sp)
    return;                                                     // 0x006bf36c: jr $ra
    sp = sp + 0x30;                                             // 0x006bf370: addiu $sp, $sp, 0x30
}