void func_005aa2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005aa2a0: addiu $sp, $sp, -0x30
    a1 = 0x63 << 16;                                            // 0x005aa2a4: lui $a1, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005aa2a8: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x005aa2ac: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aa2b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aa2b4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005aa2b8: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005aa2bc: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5aa2e8;                          // 0x005aa2c0: beq $a0, $v1, 0x5aa2e8
    a1 = 0x0062ddf0;  // a1 + -0x2210                           // 0x005aa2c4: addiu $a1, $a1, -0x2210
    if (a0 == 0) goto label_0x5aa2d8;                           // 0x005aa2c8: beqz $a0, 0x5aa2d8
    /* nop */                                                   // 0x005aa2cc: nop 
    goto label_0x5aa3ac;                                        // 0x005aa2d0: b 0x5aa3ac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa2d4: ld $ra, 0x20($sp)
label_0x5aa2d8:
    v0 = a0 + 1;                                                // 0x005aa2d8: addiu $v0, $a0, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x005aa2dc: sb $v0, 4($s1)
    *(uint8_t*)((s1) + 1) = v1;                                 // 0x005aa2e0: sb $v1, 1($s1)
    *(uint32_t*)((s1) + 0x30) = 0;                              // 0x005aa2e4: sw $zero, 0x30($s1)
label_0x5aa2e8:
    a1 = *(int8_t*)((a1) + 0x448);                              // 0x005aa2e8: lb $a1, 0x448($a1)
    v0 = 0x63 << 16;                                            // 0x005aa2ec: lui $v0, 0x63
    a0 = *(int8_t*)((s1) + 3);                                  // 0x005aa2f0: lb $a0, 3($s1)
    v1 = 0x15c;                                                 // 0x005aa2f4: addiu $v1, $zero, 0x15c
    v0 = 0x00628dae;  // v0 + -0x7252                           // 0x005aa2f8: addiu $v0, $v0, -0x7252
    a0 = a1 + a0;                                               // 0x005aa2fc: addu $a0, $a1, $a0
    a0 = (int64_t)a0 << 0x38;                                   // 0x005aa300: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005aa304: dsra32 $a0, $a0, 0x18
    s0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x005aa308: mult $s0, $a0, $v1
    v0 = v0 + s0;                                               // 0x005aa30c: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x005aa310: lbu $v0, 0($v0)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x005aa314: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x5aa344;                           // 0x005aa318: bnez $v0, 0x5aa344
    /* nop */                                                   // 0x005aa31c: nop 
    func_00546630();  // 546630                                 // 0x005aa320: jal 0x546630
    /* nop */                                                   // 0x005aa324: nop 
    if (v0 == 0) goto label_0x5aa33c;                           // 0x005aa328: beqz $v0, 0x5aa33c
    /* nop */                                                   // 0x005aa32c: nop 
    v0 = 1;                                                     // 0x005aa330: addiu $v0, $zero, 1
    goto label_0x5aa348;                                        // 0x005aa334: b 0x5aa348
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005aa338: sb $v0, 1($s1)
label_0x5aa33c:
    goto label_0x5aa348;                                        // 0x005aa33c: b 0x5aa348
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005aa340: sb $zero, 1($s1)
label_0x5aa344:
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005aa344: sb $zero, 1($s1)
label_0x5aa348:
    v0 = 0x63 << 16;                                            // 0x005aa348: lui $v0, 0x63
    v0 = 0x00628db4;  // v0 + -0x724c                           // 0x005aa34c: addiu $v0, $v0, -0x724c
    s0 = v0 + s0;                                               // 0x005aa350: addu $s0, $v0, $s0
    func_00551ff0();  // 551ff0                                 // 0x005aa354: jal 0x551ff0
    a0 = *(int8_t*)(s0);                                        // 0x005aa358: lb $a0, 0($s0)
    func_0010ae00();  // 10ae00                                 // 0x005aa35c: jal 0x10ae00
    a0 = v0;                                                    // 0x005aa360: move $a0, $v0
    a0 = v0 << 2;                                               // 0x005aa364: sll $a0, $v0, 2
    v1 = 0xf0 << 16;                                            // 0x005aa368: lui $v1, 0xf0
    a0 = a0 + v0;                                               // 0x005aa36c: addu $a0, $a0, $v0
    a0 = a0 << 1;                                               // 0x005aa370: sll $a0, $a0, 1
    a0 = a0 + 0x70;                                             // 0x005aa374: addiu $a0, $a0, 0x70
    *(uint16_t*)((s1) + 0x26) = a0;                             // 0x005aa378: sh $a0, 0x26($s1)
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005aa37c: lb $a1, 3($s1)
    a0 = a1 << 3;                                               // 0x005aa380: sll $a0, $a1, 3
    a0 = a0 - a1;                                               // 0x005aa384: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x005aa388: sll $a0, $a0, 3
    a0 = a0 + 0x77;                                             // 0x005aa38c: addiu $a0, $a0, 0x77
    *(uint16_t*)((s1) + 0x28) = a0;                             // 0x005aa390: sh $a0, 0x28($s1)
    a0 = *(int32_t*)(s0);                                       // 0x005aa394: lw $a0, 0($s0)
    v1 = a0 & v1;                                               // 0x005aa398: and $v1, $a0, $v1
    v1 = (unsigned)v1 >> 0x14;                                  // 0x005aa39c: srl $v1, $v1, 0x14
    v1 = v1 + 0x64;                                             // 0x005aa3a0: addiu $v1, $v1, 0x64
    *(uint16_t*)((s1) + 0x22) = v1;                             // 0x005aa3a4: sh $v1, 0x22($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa3a8: ld $ra, 0x20($sp)
label_0x5aa3ac:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aa3ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa3b0: lq $s0, 0($sp)
    return;                                                     // 0x005aa3b4: jr $ra
    sp = sp + 0x30;                                             // 0x005aa3b8: addiu $sp, $sp, 0x30
}