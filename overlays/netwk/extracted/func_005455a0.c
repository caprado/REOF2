void func_005455a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005455a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005455a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005455a8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x79cf);                            // 0x005455ac: lbu $v1, 0x79cf($a0)
    s0 = a0;                                                    // 0x005455b0: move $s0, $a0
    a0 = 1;                                                     // 0x005455b4: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x54563c;                          // 0x005455b8: beq $v1, $a0, 0x54563c
    /* nop */                                                   // 0x005455bc: nop 
    if (v1 == 0) goto label_0x5455d0;                           // 0x005455c0: beqz $v1, 0x5455d0
    a0 = 0x20;                                                  // 0x005455c4: addiu $a0, $zero, 0x20
    goto label_0x545670;                                        // 0x005455c8: b 0x545670
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005455cc: ld $ra, 0x10($sp)
label_0x5455d0:
    func_00548290();  // 548290                                 // 0x005455d0: jal 0x548290
    /* nop */                                                   // 0x005455d4: nop 
    if (v0 == 0) goto label_0x545608;                           // 0x005455d8: beqz $v0, 0x545608
    a0 = 4;                                                     // 0x005455dc: addiu $a0, $zero, 4
    v0 = *(uint8_t*)((s0) + 0x79cf);                            // 0x005455e0: lbu $v0, 0x79cf($s0)
    a0 = 1;                                                     // 0x005455e4: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005455e8: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x005455ec: jal 0x1b8010
    *(uint8_t*)((s0) + 0x79cf) = v0;                            // 0x005455f0: sb $v0, 0x79cf($s0)
    v0 = 6;                                                     // 0x005455f4: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005455f8: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x005455fc: jal 0x550570
    *(uint16_t*)((s0) + 0x79d4) = v0;                           // 0x00545600: sh $v0, 0x79d4($s0)
    a0 = 4;                                                     // 0x00545604: addiu $a0, $zero, 4
label_0x545608:
    func_00546080();  // 546080                                 // 0x00545608: jal 0x546080
    /* nop */                                                   // 0x0054560c: nop 
    func_005460a0();  // 5460a0                                 // 0x00545610: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00545614: addiu $a0, $zero, 0x14
    at = 0x5e << 16;                                            // 0x00545618: lui $at, 0x5e
    a0 = 0xd2;                                                  // 0x0054561c: addiu $a0, $zero, 0xd2
    v0 = g_005dcd94;  // Global at 0x005dcd94                   // 0x00545620: lw $v0, -0x326c($at)
    a1 = 0x160;                                                 // 0x00545624: addiu $a1, $zero, 0x160
    a3 = *(int32_t*)(v0);                                       // 0x00545628: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x0054562c: jal 0x545fa0
    a2 = 2;                                                     // 0x00545630: addiu $a2, $zero, 2
    goto label_0x54566c;                                        // 0x00545634: b 0x54566c
    /* nop */                                                   // 0x00545638: nop 
label_0x54563c:
    v1 = *(int16_t*)((s0) + 0x79d4);                            // 0x0054563c: lh $v1, 0x79d4($s0)
    v1 = v1 + -1;                                               // 0x00545640: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x79d4) = v1;                           // 0x00545644: sh $v1, 0x79d4($s0)
    v1 = *(int16_t*)((s0) + 0x79d4);                            // 0x00545648: lh $v1, 0x79d4($s0)
    if (v1 >= 0) goto label_0x54566c;                           // 0x0054564c: bgez $v1, 0x54566c
    /* nop */                                                   // 0x00545650: nop 
    func_0055f830();  // 55f830                                 // 0x00545654: jal 0x55f830
    *(uint8_t*)((s0) + 0x79d6) = a0;                            // 0x00545658: sb $a0, 0x79d6($s0)
    v1 = *(uint8_t*)((s0) + 0x79ce);                            // 0x0054565c: lbu $v1, 0x79ce($s0)
    v1 = v1 + 1;                                                // 0x00545660: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x79ce) = v1;                            // 0x00545664: sb $v1, 0x79ce($s0)
    *(uint8_t*)((s0) + 0x79cf) = 0;                             // 0x00545668: sb $zero, 0x79cf($s0)
label_0x54566c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054566c: ld $ra, 0x10($sp)
label_0x545670:
    s0 = *(vec128_t*)(sp);                                      // 0x00545670: lq $s0, 0($sp)
    return;                                                     // 0x00545674: jr $ra
    sp = sp + 0x20;                                             // 0x00545678: addiu $sp, $sp, 0x20
}