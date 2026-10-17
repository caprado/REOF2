void func_006d80e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d80e0: lw $v0, -0x5e74($gp)
    t0 = *(uint16_t*)((a0) + 4);                                // 0x006d80e4: lhu $t0, 4($a0)
    if (v0 != 0) goto label_0x6d819c;                           // 0x006d80e8: bnez $v0, 0x6d819c
    v1 = *(int32_t*)(a0);                                       // 0x006d80ec: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d80f0: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d80f4: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d8108;                          // 0x006d80f8: bne $a0, $v0, 0x6d8108
    v0 = 0;                                                     // 0x006d80fc: move $v0, $zero
    goto label_0x6d8244;                                        // 0x006d8100: b 0x6d8244
    /* nop */                                                   // 0x006d8104: nop 
label_0x6d8108:
    t1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8108: lw $t1, -0x61a8($gp)
    a1 = 1;                                                     // 0x006d810c: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006d8110: addiu $a2, $zero, 3
    goto label_0x6d8194;                                        // 0x006d8114: b 0x6d8194
    a0 = 4;                                                     // 0x006d8118: addiu $a0, $zero, 4
label_0x6d811c:
    v0 = *(uint8_t*)((t1) + 0x30);                              // 0x006d811c: lbu $v0, 0x30($t1)
    if (v0 != a2) goto label_0x6d8164;                          // 0x006d8120: bne $v0, $a2, 0x6d8164
    /* nop */                                                   // 0x006d8124: nop 
    a3 = *(int32_t*)((t1) + 0x44);                              // 0x006d8128: lw $a3, 0x44($t1)
    if (a3 == a1) goto label_0x6d813c;                          // 0x006d812c: beq $a3, $a1, 0x6d813c
    /* nop */                                                   // 0x006d8130: nop 
    if (a3 != a2) goto label_0x6d8164;                          // 0x006d8134: bne $a3, $a2, 0x6d8164
    /* nop */                                                   // 0x006d8138: nop 
label_0x6d813c:
    v0 = *(int32_t*)((t1) + 0x40);                              // 0x006d813c: lw $v0, 0x40($t1)
    if (v0 != v1) goto label_0x6d815c;                          // 0x006d8140: bne $v0, $v1, 0x6d815c
    /* nop */                                                   // 0x006d8144: nop 
    *(uint8_t*)((t1) + 0x3c) = a1;                              // 0x006d8148: sb $a1, 0x3c($t1)
    v0 = *(int32_t*)((t1) + 0x44);                              // 0x006d814c: lw $v0, 0x44($t1)
    if (v0 != a2) goto label_0x6d815c;                          // 0x006d8150: bne $v0, $a2, 0x6d815c
    /* nop */                                                   // 0x006d8154: nop 
    *(uint16_t*)((t1) + 0x58) = t0;                             // 0x006d8158: sh $t0, 0x58($t1)
label_0x6d815c:
    goto label_0x6d8194;                                        // 0x006d815c: b 0x6d8194
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x006d8160: lw $t1, 0x28($t1)
label_0x6d8164:
    if (v0 != a0) goto label_0x6d8190;                          // 0x006d8164: bne $v0, $a0, 0x6d8190
    /* nop */                                                   // 0x006d8168: nop 
    v0 = *(int32_t*)((t1) + 0x64);                              // 0x006d816c: lw $v0, 0x64($t1)
    if (v0 != a1) goto label_0x6d8190;                          // 0x006d8170: bne $v0, $a1, 0x6d8190
    /* nop */                                                   // 0x006d8174: nop 
    v0 = *(int32_t*)((t1) + 0x40);                              // 0x006d8178: lw $v0, 0x40($t1)
    if (v0 != v1) goto label_0x6d8188;                          // 0x006d817c: bne $v0, $v1, 0x6d8188
    /* nop */                                                   // 0x006d8180: nop 
    *(uint8_t*)((t1) + 0x3c) = a1;                              // 0x006d8184: sb $a1, 0x3c($t1)
label_0x6d8188:
    goto label_0x6d8194;                                        // 0x006d8188: b 0x6d8194
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x006d818c: lw $t1, 0x28($t1)
label_0x6d8190:
    t1 = *(int32_t*)((t1) + 0x28);                              // 0x006d8190: lw $t1, 0x28($t1)
label_0x6d8194:
    if (t1 != 0) goto label_0x6d811c;                           // 0x006d8194: bnez $t1, 0x6d811c
    /* nop */                                                   // 0x006d8198: nop 
label_0x6d819c:
    t1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d819c: lw $t1, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d81a0: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d81a4: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d81a8: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d81ac: move $v0, $zero
    a3 = 1;                                                     // 0x006d81b0: addiu $a3, $zero, 1
    t0 = 3;                                                     // 0x006d81b4: addiu $t0, $zero, 3
    a2 = t1 << 2;                                               // 0x006d81b8: sll $a2, $t1, 2
    a2 = a2 + t1;                                               // 0x006d81bc: addu $a2, $a2, $t1
    a2 = a2 << 3;                                               // 0x006d81c0: sll $a2, $a2, 3
    a2 = a2 + t1;                                               // 0x006d81c4: addu $a2, $a2, $t1
    a2 = a2 << 2;                                               // 0x006d81c8: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d81cc: addu $a0, $a0, $a2
    t1 = *(int32_t*)(a0);                                       // 0x006d81d0: lw $t1, 0($a0)
    goto label_0x6d8214;                                        // 0x006d81d4: b 0x6d8214
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d81d8: addiu $a1, $a1, 0x5850
label_0x6d81dc:
    a0 = *(uint8_t*)((t1) + 1);                                 // 0x006d81dc: lbu $a0, 1($t1)
    if (a0 != t0) goto label_0x6d820c;                          // 0x006d81e0: bne $a0, $t0, 0x6d820c
    /* nop */                                                   // 0x006d81e4: nop 
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x006d81e8: lbu $a0, 2($t1)
    if (a0 != v1) goto label_0x6d820c;                          // 0x006d81ec: bne $a0, $v1, 0x6d820c
    /* nop */                                                   // 0x006d81f0: nop 
    a0 = *(uint8_t*)((t1) + 3);                                 // 0x006d81f4: lbu $a0, 3($t1)
    if (a0 == a3) goto label_0x6d8208;                          // 0x006d81f8: beq $a0, $a3, 0x6d8208
    /* nop */                                                   // 0x006d81fc: nop 
    if (a0 != t0) goto label_0x6d820c;                          // 0x006d8200: bne $a0, $t0, 0x6d820c
    /* nop */                                                   // 0x006d8204: nop 
label_0x6d8208:
    *(uint8_t*)(t1) = a3;                                       // 0x006d8208: sb $a3, 0($t1)
label_0x6d820c:
    v0 = v0 + 1;                                                // 0x006d820c: addiu $v0, $v0, 1
    t1 = t1 + 0x10;                                             // 0x006d8210: addiu $t1, $t1, 0x10
label_0x6d8214:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8214: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d8218: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d821c: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d8220: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d8224: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d8228: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d822c: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d8230: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d8234: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d81dc;                           // 0x006d8238: bnez $a0, 0x6d81dc
    /* nop */                                                   // 0x006d823c: nop 
    v0 = 0;                                                     // 0x006d8240: move $v0, $zero
label_0x6d8244:
    return;                                                     // 0x006d8244: jr $ra
}