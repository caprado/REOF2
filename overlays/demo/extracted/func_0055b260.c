/** @category game/ui @status complete @author caprado */
void func_0055b260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xc);                               // 0x0055b260: lbu $v1, 0xc($a0)
    a0 = *(int32_t*)((a1) + 0x790c);                            // 0x0055b264: lw $a0, 0x790c($a1)
    a3 = v1 + -2;                                               // 0x0055b268: addiu $a3, $v1, -2
    if (a3 >= 0) goto label_0x55b278;                           // 0x0055b26c: bgez $a3, 0x55b278
    a2 = a0 + 9;                                                // 0x0055b270: addiu $a2, $a0, 9
    a3 = a3 + a0;                                               // 0x0055b274: addu $a3, $a3, $a0
label_0x55b278:
    goto label_0x55b398;                                        // 0x0055b278: b 0x55b398
    t1 = a1 + 0x3020;                                           // 0x0055b27c: addiu $t1, $a1, 0x3020
label_0x55b280:
    t5 = 0x57 << 16;                                            // 0x0055b280: lui $t5, 0x57
    t0 = 9;                                                     // 0x0055b284: addiu $t0, $zero, 9
    v1 = 0xa;                                                   // 0x0055b288: addiu $v1, $zero, 0xa
    t5 = 0x005692a0;  // t5 + -0x6d60                           // 0x0055b28c: addiu $t5, $t5, -0x6d60
    goto label_0x55b350;                                        // 0x0055b290: b 0x55b350
    t4 = 0xff;                                                  // 0x0055b294: addiu $t4, $zero, 0xff
label_0x55b298:
    t2 = *(int32_t*)((a1) + 0x759c);                            // 0x0055b298: lw $t2, 0x759c($a1)
    if (t2 == 0) goto label_0x55b2d8;                           // 0x0055b29c: beqz $t2, 0x55b2d8
    t3 = a3 + 9;                                                // 0x0055b2a0: addiu $t3, $a3, 9
    t2 = *(int32_t*)((a1) + 0x790c);                            // 0x0055b2a4: lw $t2, 0x790c($a1)
    t2 = t2 + -1;                                               // 0x0055b2a8: addiu $t2, $t2, -1
    if (t2 != a3) goto label_0x55b2d4;                          // 0x0055b2ac: bne $t2, $a3, 0x55b2d4
    /* nop */                                                   // 0x0055b2b0: nop 
    t2 = *(int8_t*)((a1) + 8);                                  // 0x0055b2b4: lb $t2, 8($a1)
    if (t2 != v1) goto label_0x55b2d4;                          // 0x0055b2b8: bne $t2, $v1, 0x55b2d4
    at = 0x31 << 16;                                            // 0x0055b2bc: lui $at, 0x31
    t2 = g_00308076;  // Global at 0x00308076                   // 0x0055b2c0: lbu $t2, -0x7f8a($at)
    if (t2 == 0) goto label_0x55b2d4;                           // 0x0055b2c4: beqz $t2, 0x55b2d4
    t6 = 0x57 << 16;                                            // 0x0055b2c8: lui $t6, 0x57
    goto label_0x55b2e8;                                        // 0x0055b2cc: b 0x55b2e8
    t6 = 0x00569e00;  // t6 + -0x6200                           // 0x0055b2d0: addiu $t6, $t6, -0x6200
label_0x55b2d4:
    t3 = a3 + 9;                                                // 0x0055b2d4: addiu $t3, $a3, 9
label_0x55b2d8:
    t2 = t3 << 2;                                               // 0x0055b2d8: sll $t2, $t3, 2
    t2 = t2 + t3;                                               // 0x0055b2dc: addu $t2, $t2, $t3
    t2 = t2 << 2;                                               // 0x0055b2e0: sll $t2, $t2, 2
    t6 = t5 + t2;                                               // 0x0055b2e4: addu $t6, $t5, $t2
label_0x55b2e8:
    t2 = *(uint8_t*)(t6);                                       // 0x0055b2e8: lbu $t2, 0($t6)
    if (t2 == t4) goto label_0x55b35c;                          // 0x0055b2ec: beq $t2, $t4, 0x55b35c
    /* nop */                                                   // 0x0055b2f0: nop 
    *(uint32_t*)((t1) + 0x30) = t2;                             // 0x0055b2f4: sw $t2, 0x30($t1)
    a3 = a3 + 1;                                                // 0x0055b2f8: addiu $a3, $a3, 1
    t3 = *(int16_t*)((t6) + 8);                                 // 0x0055b2fc: lh $t3, 8($t6)
    t2 = (a3 < a0) ? 1 : 0;                                     // 0x0055b300: slt $t2, $a3, $a0
    *(uint16_t*)((t1) + 0x24) = t3;                             // 0x0055b304: sh $t3, 0x24($t1)
    t3 = *(int16_t*)((t6) + 0xa);                               // 0x0055b308: lh $t3, 0xa($t6)
    *(uint16_t*)((t1) + 0x26) = t3;                             // 0x0055b30c: sh $t3, 0x26($t1)
    t3 = *(int16_t*)((t6) + 0xc);                               // 0x0055b310: lh $t3, 0xc($t6)
    *(uint16_t*)((t1) + 0x28) = t3;                             // 0x0055b314: sh $t3, 0x28($t1)
    t3 = *(int16_t*)((t6) + 0xe);                               // 0x0055b318: lh $t3, 0xe($t6)
    *(uint16_t*)((t1) + 0x2a) = t3;                             // 0x0055b31c: sh $t3, 0x2a($t1)
    t3 = *(int16_t*)((t6) + 0x10);                              // 0x0055b320: lh $t3, 0x10($t6)
    *(uint16_t*)((t1) + 0x2c) = t3;                             // 0x0055b324: sh $t3, 0x2c($t1)
    t3 = *(int16_t*)((t6) + 0x12);                              // 0x0055b328: lh $t3, 0x12($t6)
    *(uint16_t*)((t1) + 0x2e) = t3;                             // 0x0055b32c: sh $t3, 0x2e($t1)
    if (t2 != 0) goto label_0x55b33c;                           // 0x0055b330: bnez $t2, 0x55b33c
    t1 = t1 + 0x48;                                             // 0x0055b334: addiu $t1, $t1, 0x48
    a3 = 0;                                                     // 0x0055b338: move $a3, $zero
label_0x55b33c:
    t3 = t0 + -9;                                               // 0x0055b33c: addiu $t3, $t0, -9
    t2 = t3 << 2;                                               // 0x0055b340: sll $t2, $t3, 2
    t0 = t0 + 1;                                                // 0x0055b344: addiu $t0, $t0, 1
    t2 = a1 + t2;                                               // 0x0055b348: addu $t2, $a1, $t2
    *(uint32_t*)((t2) + 0x77cc) = t3;                           // 0x0055b34c: sw $t3, 0x77cc($t2)
label_0x55b350:
    t2 = (t0 < a2) ? 1 : 0;                                     // 0x0055b350: slt $t2, $t0, $a2
    if (t2 != 0) goto label_0x55b298;                           // 0x0055b354: bnez $t2, 0x55b298
    /* nop */                                                   // 0x0055b358: nop 
label_0x55b35c:
    at = 0x57 << 16;                                            // 0x0055b35c: lui $at, 0x57
    a0 = 0;                                                     // 0x0055b360: move $a0, $zero
    v1 = g_0056941c;  // Global at 0x0056941c                   // 0x0055b364: lbu $v1, -0x6be4($at)
    *(uint32_t*)((a1) + 0x3320) = v1;                           // 0x0055b368: sw $v1, 0x3320($a1)
label_0x55b36c:
    v1 = a0 << 3;                                               // 0x0055b36c: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0055b370: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0055b374: sll $v1, $v1, 3
    a0 = a0 + 1;                                                // 0x0055b378: addiu $a0, $a0, 1
    a2 = a1 + v1;                                               // 0x0055b37c: addu $a2, $a1, $v1
    *(uint8_t*)((a2) + 0x2d9c) = 0;                             // 0x0055b380: sb $zero, 0x2d9c($a2)
    v1 = (a0 < 9) ? 1 : 0;                                      // 0x0055b384: slti $v1, $a0, 9
    if (v1 != 0) goto label_0x55b36c;                           // 0x0055b388: bnez $v1, 0x55b36c
    *(uint16_t*)((a2) + 0x2d9a) = 0;                            // 0x0055b38c: sh $zero, 0x2d9a($a2)
    goto label_0x55b3a0;                                        // 0x0055b390: b 0x55b3a0
    /* nop */                                                   // 0x0055b394: nop 
label_0x55b398:
    goto label_0x55b280;                                        // 0x0055b398: b 0x55b280
    *(uint16_t*)((t1) + 2) = 0;                                 // 0x0055b39c: sh $zero, 2($t1)
label_0x55b3a0:
    return;                                                     // 0x0055b3a0: jr $ra
}