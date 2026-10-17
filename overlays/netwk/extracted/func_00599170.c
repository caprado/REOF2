void func_00599170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = 0x68 << 16;                                            // 0x00599170: lui $t3, 0x68
    t2 = -1;                                                    // 0x00599174: addiu $t2, $zero, -1
    t3 = 0x0067ac60;  // t3 + -0x53a0                           // 0x00599178: addiu $t3, $t3, -0x53a0
    v0 = 0;                                                     // 0x0059917c: move $v0, $zero
    goto label_0x5991d8;                                        // 0x00599180: b 0x5991d8
    t0 = t2;                                                    // 0x00599184: move $t0, $t2
label_0x599188:
    t1 = *(uint8_t*)(t3);                                       // 0x00599188: lbu $t1, 0($t3)
    if (t1 != 0) goto label_0x5991a4;                           // 0x0059918c: bnez $t1, 0x5991a4
    /* nop */                                                   // 0x00599190: nop 
    if (t2 != t0) goto label_0x5991d0;                          // 0x00599194: bne $t2, $t0, 0x5991d0
    /* nop */                                                   // 0x00599198: nop 
    goto label_0x5991d0;                                        // 0x0059919c: b 0x5991d0
    t2 = v0;                                                    // 0x005991a0: move $t2, $v0
label_0x5991a4:
    v1 = *(uint16_t*)((t3) + 2);                                // 0x005991a4: lhu $v1, 2($t3)
    if (v1 != a0) goto label_0x5991d0;                          // 0x005991a8: bne $v1, $a0, 0x5991d0
    /* nop */                                                   // 0x005991ac: nop 
    v1 = *(int16_t*)((t3) + 4);                                 // 0x005991b0: lh $v1, 4($t3)
    if (v1 != a1) goto label_0x5991d0;                          // 0x005991b4: bne $v1, $a1, 0x5991d0
    /* nop */                                                   // 0x005991b8: nop 
    v1 = *(int16_t*)((t3) + 6);                                 // 0x005991bc: lh $v1, 6($t3)
    if (v1 != a2) goto label_0x5991d0;                          // 0x005991c0: bne $v1, $a2, 0x5991d0
    v1 = t1 + 1;                                                // 0x005991c4: addiu $v1, $t1, 1
    goto label_0x599220;                                        // 0x005991c8: b 0x599220
    *(uint8_t*)(t3) = v1;                                       // 0x005991cc: sb $v1, 0($t3)
label_0x5991d0:
    v0 = v0 + 1;                                                // 0x005991d0: addiu $v0, $v0, 1
    t3 = t3 + 8;                                                // 0x005991d4: addiu $t3, $t3, 8
label_0x5991d8:
    v1 = (v0 < 0x80) ? 1 : 0;                                   // 0x005991d8: slti $v1, $v0, 0x80
    if (v1 != 0) goto label_0x599188;                           // 0x005991dc: bnez $v1, 0x599188
    /* nop */                                                   // 0x005991e0: nop 
    v0 = -1;                                                    // 0x005991e4: addiu $v0, $zero, -1
    if (t2 != v0) goto label_0x5991f8;                          // 0x005991e8: bne $t2, $v0, 0x5991f8
    t0 = 0x68 << 16;                                            // 0x005991ec: lui $t0, 0x68
    goto label_0x599220;                                        // 0x005991f0: b 0x599220
    /* nop */                                                   // 0x005991f4: nop 
label_0x5991f8:
    t1 = t2 << 3;                                               // 0x005991f8: sll $t1, $t2, 3
    t0 = 0x0067ac60;  // t0 + -0x53a0                           // 0x005991fc: addiu $t0, $t0, -0x53a0
    v1 = 1;                                                     // 0x00599200: addiu $v1, $zero, 1
    t0 = t0 + t1;                                               // 0x00599204: addu $t0, $t0, $t1
    v0 = t2;                                                    // 0x00599208: move $v0, $t2
    *(uint8_t*)(t0) = v1;                                       // 0x0059920c: sb $v1, 0($t0)
    *(uint16_t*)((t0) + 2) = a0;                                // 0x00599210: sh $a0, 2($t0)
    *(uint16_t*)((t0) + 4) = a1;                                // 0x00599214: sh $a1, 4($t0)
    *(uint16_t*)((t0) + 6) = a2;                                // 0x00599218: sh $a2, 6($t0)
    *(uint8_t*)((t0) + 1) = a3;                                 // 0x0059921c: sb $a3, 1($t0)
label_0x599220:
    return;                                                     // 0x00599220: jr $ra
}