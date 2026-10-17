void func_00561940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00561940: addiu $sp, $sp, -0x20
    v1 = 0x13;                                                  // 0x00561944: addiu $v1, $zero, 0x13
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561948: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0056194c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00561950: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00561954: sh $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00561958: move $s0, $a0
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x0056195c: sb $v0, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00561960: sb $zero, 0x32($a0)
    func_00615980();  // 615980                                 // 0x00561964: jal 0x615980
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00561968: sb $zero, 0xc54($a0)
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0056196c: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x5619ac;                           // 0x00561970: beqz $v0, 0x5619ac
    a0 = s0;                                                    // 0x00561974: move $a0, $s0
    func_00562710();  // 562710                                 // 0x00561978: jal 0x562710
    /* nop */                                                   // 0x0056197c: nop 
    v1 = v0 & 0xff;                                             // 0x00561980: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x5619ac;                           // 0x00561984: beqz $v1, 0x5619ac
    /* nop */                                                   // 0x00561988: nop 
    v0 = 1;                                                     // 0x0056198c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5619a4;                          // 0x00561990: bne $v1, $v0, 0x5619a4
    a0 = s0;                                                    // 0x00561994: move $a0, $s0
    func_00562600();  // 562600                                 // 0x00561998: jal 0x562600
    a0 = s0;                                                    // 0x0056199c: move $a0, $s0
    a0 = s0;                                                    // 0x005619a0: move $a0, $s0
label_0x5619a4:
    func_0057b350();  // 57b350                                 // 0x005619a4: jal 0x57b350
    a1 = 2;                                                     // 0x005619a8: addiu $a1, $zero, 2
label_0x5619ac:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005619ac: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5619c8;                            // 0x005619b0: bgtz $v0, 0x5619c8
    /* nop */                                                   // 0x005619b4: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005619b8: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005619bc: ori $v0, $v0, 0x201
    goto label_0x5619d8;                                        // 0x005619c0: b 0x5619d8
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005619c4: sw $v0, 0xcb0($s0)
label_0x5619c8:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005619c8: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x005619cc: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x005619d0: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005619d4: sw $v0, 0xcb0($s0)
label_0x5619d8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005619d8: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x005619dc: lui $v0, 0x71
    v0 = 0x00717c20;  // v0 + 0x7c20                            // 0x005619e0: addiu $v0, $v0, 0x7c20
    v1 = v1 << 2;                                               // 0x005619e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005619e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005619ec: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005619f0: jalr $v0
    a0 = s0;                                                    // 0x005619f4: move $a0, $s0
    func_00611280();  // 611280                                 // 0x005619f8: jal 0x611280
    a0 = s0;                                                    // 0x005619fc: move $a0, $s0
    a1 = 0x71 << 16;                                            // 0x00561a00: lui $a1, 0x71
    a0 = s0;                                                    // 0x00561a04: move $a0, $s0
    a1 = 0x00717c58;  // a1 + 0x7c58                            // 0x00561a08: addiu $a1, $a1, 0x7c58
    func_0057c370();  // 57c370                                 // 0x00561a0c: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x00561a10: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00561a14: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00561a18: jal 0x57b350
    a0 = s0;                                                    // 0x00561a1c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561a20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561a24: lq $s0, 0($sp)
    return;                                                     // 0x00561a28: jr $ra
    sp = sp + 0x20;                                             // 0x00561a2c: addiu $sp, $sp, 0x20
}