void func_00551ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00551ea0: addiu $sp, $sp, -0x70
    at = 0x31 << 16;                                            // 0x00551ea4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00551ea8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00551eac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00551eb0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00551eb4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00551eb8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00551ebc: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00551ec0: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00551ec4: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551ec8: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00551ecc: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00551ed0: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x00551ed4: move $s1, $t0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x00551ed8: lhu $a0, 0x1e2($a0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00551edc: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x55200c;                          // 0x00551ee0: bne $a0, $v1, 0x55200c
    s0 = t1;                                                    // 0x00551ee4: move $s0, $t1
    v1 = s1 & 0xff;                                             // 0x00551ee8: andi $v1, $s1, 0xff
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x00551eec: slti $at, $v1, 0xb
    if (at == 0) goto label_0x55200c;                           // 0x00551ef0: beqz $at, 0x55200c
    a0 = 1;                                                     // 0x00551ef4: addiu $a0, $zero, 1
    func_005517e0();  // 5517e0                                 // 0x00551ef8: jal 0x5517e0
    /* nop */                                                   // 0x00551efc: nop 
    if (v0 == 0) goto label_0x55200c;                           // 0x00551f00: beqz $v0, 0x55200c
    a0 = v0;                                                    // 0x00551f04: move $a0, $v0
    v0 = 1;                                                     // 0x00551f08: addiu $v0, $zero, 1
    t1 = 0x55 << 16;                                            // 0x00551f0c: lui $t1, 0x55
    *(uint8_t*)(a0) = v0;                                       // 0x00551f10: sb $v0, 0($a0)
    v1 = 9;                                                     // 0x00551f14: addiu $v1, $zero, 9
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00551f18: sb $v1, 2($a0)
    v0 = s1 & 0xff;                                             // 0x00551f1c: andi $v0, $s1, 0xff
    v1 = 0x71 << 16;                                            // 0x00551f20: lui $v1, 0x71
    v0 = v0 << 2;                                               // 0x00551f24: sll $v0, $v0, 2
    v1 = 0x00717590;  // v1 + 0x7590                            // 0x00551f28: addiu $v1, $v1, 0x7590
    *(uint8_t*)((a0) + 3) = s1;                                 // 0x00551f2c: sb $s1, 3($a0)
    a1 = v1 + v0;                                               // 0x00551f30: addu $a1, $v1, $v0
    t1 = 0x00552320;  // t1 + 0x2320                            // 0x00551f34: addiu $t1, $t1, 0x2320
    t3 = *(int8_t*)(a1);                                        // 0x00551f38: lb $t3, 0($a1)
    v1 = 0x71 << 16;                                            // 0x00551f3c: lui $v1, 0x71
    v1 = 0x00717591;  // v1 + 0x7591                            // 0x00551f40: addiu $v1, $v1, 0x7591
    t0 = 0x40;                                                  // 0x00551f44: addiu $t0, $zero, 0x40
    t2 = v1 + v0;                                               // 0x00551f48: addu $t2, $v1, $v0
    a3 = a0 + 0x50;                                             // 0x00551f4c: addiu $a3, $a0, 0x50
    v1 = 0xb4;                                                  // 0x00551f50: addiu $v1, $zero, 0xb4
    a2 = 8;                                                     // 0x00551f54: addiu $a2, $zero, 8
    *(uint8_t*)((a0) + 4) = t3;                                 // 0x00551f58: sb $t3, 4($a0)
    a1 = 0x34 << 16;                                            // 0x00551f5c: lui $a1, 0x34
    *(uint8_t*)((a0) + 5) = s0;                                 // 0x00551f60: sb $s0, 5($a0)
    a1 = 0x00345030;  // a1 + 0x5030                            // 0x00551f64: addiu $a1, $a1, 0x5030
    t2 = *(int8_t*)(t2);                                        // 0x00551f68: lb $t2, 0($t2)
    *(uint8_t*)((a0) + 0x30) = t2;                              // 0x00551f6c: sb $t2, 0x30($a0)
    *(uint32_t*)((a0) + 0x14) = t1;                             // 0x00551f70: sw $t1, 0x14($a0)
    *(uint32_t*)((a0) + 0x18) = a1;                             // 0x00551f74: sw $a1, 0x18($a0)
    *(uint32_t*)((a0) + 0x28) = s5;                             // 0x00551f78: sw $s5, 0x28($a0)
    *(uint32_t*)((a0) + 0x24) = s5;                             // 0x00551f7c: sw $s5, 0x24($a0)
    a1 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x00551f80: lh $a1, -0x6194($gp)
    a1 = t0 - a1;                                               // 0x00551f84: subu $a1, $t0, $a1
    *(uint8_t*)((a0) + 0x31) = a1;                              // 0x00551f88: sb $a1, 0x31($a0)
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x00551f8c: sh $v1, 0x12($a0)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00551f90: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00551f94: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00551f98: lwc1 $f0, 8($s3)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x00551f9c: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x00551fa0: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00551fa4: swc1 $f0, 0x40($a0)
    t1 = *(int16_t*)(s2);                                       // 0x00551fa8: lh $t1, 0($s2)
    t0 = *(int16_t*)((s2) + 2);                                 // 0x00551fac: lh $t0, 2($s2)
    a1 = *(int16_t*)((s2) + 4);                                 // 0x00551fb0: lh $a1, 4($s2)
    v1 = *(int16_t*)((s2) + 6);                                 // 0x00551fb4: lh $v1, 6($s2)
    *(uint16_t*)((a0) + 0x90) = t1;                             // 0x00551fb8: sh $t1, 0x90($a0)
    *(uint16_t*)((a0) + 0x92) = t0;                             // 0x00551fbc: sh $t0, 0x92($a0)
    *(uint16_t*)((a0) + 0x94) = a1;                             // 0x00551fc0: sh $a1, 0x94($a0)
    *(uint16_t*)((a0) + 0x96) = v1;                             // 0x00551fc4: sh $v1, 0x96($a0)
label_0x551fc8:
    a1 = *(int32_t*)(s4);                                       // 0x00551fc8: lw $a1, 0($s4)
    a2 = a2 + -1;                                               // 0x00551fcc: addiu $a2, $a2, -1
    v1 = *(int32_t*)((s4) + 4);                                 // 0x00551fd0: lw $v1, 4($s4)
    *(uint32_t*)(a3) = a1;                                      // 0x00551fd4: sw $a1, 0($a3)
    s4 = s4 + 8;                                                // 0x00551fd8: addiu $s4, $s4, 8
    *(uint32_t*)((a3) + 4) = v1;                                // 0x00551fdc: sw $v1, 4($a3)
    if (a2 > 0) goto label_0x551fc8;                            // 0x00551fe0: bgtz $a2, 0x551fc8
    a3 = a3 + 8;                                                // 0x00551fe4: addiu $a3, $a3, 8
    *(uint32_t*)((a0) + 0xc4) = 0;                              // 0x00551fe8: sw $zero, 0xc4($a0)
    v1 = 0x71 << 16;                                            // 0x00551fec: lui $v1, 0x71
    v1 = 0x00717592;  // v1 + 0x7592                            // 0x00551ff0: addiu $v1, $v1, 0x7592
    *(uint32_t*)((a0) + 0xc0) = 0;                              // 0x00551ff4: sw $zero, 0xc0($a0)
    v0 = v1 + v0;                                               // 0x00551ff8: addu $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xc8) = 0;                              // 0x00551ffc: sw $zero, 0xc8($a0)
    a1 = *(uint8_t*)(v0);                                       // 0x00552000: lbu $a1, 0($v0)
    func_005abda0();  // 5abda0                                 // 0x00552004: jal 0x5abda0
    a2 = 1;                                                     // 0x00552008: addiu $a2, $zero, 1
label_0x55200c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055200c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00552010: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00552014: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00552018: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055201c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00552020: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552024: lq $s0, 0($sp)
    return;                                                     // 0x00552028: jr $ra
    sp = sp + 0x70;                                             // 0x0055202c: addiu $sp, $sp, 0x70
}