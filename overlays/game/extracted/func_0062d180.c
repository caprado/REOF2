void func_0062d180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062d180: addiu $sp, $sp, -0x30
    a1 = 0xff;                                                  // 0x0062d184: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062d188: sd $ra, 0x20($sp)
    v1 = 5;                                                     // 0x0062d18c: addiu $v1, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062d190: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062d194: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0062d198: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0062d19c: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x0062d1a0: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0062d1a4: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0062d1a8: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0062d1ac: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0062d1b0: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d1b4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62d2f0;                          // 0x0062d1b8: beq $a1, $v1, 0x62d2f0
    s0 = a0;                                                    // 0x0062d1bc: move $s0, $a0
    v1 = 2;                                                     // 0x0062d1c0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x62d294;                          // 0x0062d1c4: beq $a1, $v1, 0x62d294
    at = 0x49 << 16;                                            // 0x0062d1c8: lui $at, 0x49
    v1 = 1;                                                     // 0x0062d1cc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62d20c;                          // 0x0062d1d0: beq $a1, $v1, 0x62d20c
    /* nop */                                                   // 0x0062d1d4: nop 
    if (a1 == 0) goto label_0x62d1e8;                           // 0x0062d1d8: beqz $a1, 0x62d1e8
    /* nop */                                                   // 0x0062d1dc: nop 
    goto label_0x62d30c;                                        // 0x0062d1e0: b 0x62d30c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062d1e4: ld $ra, 0x20($sp)
label_0x62d1e8:
    v0 = a1 + 1;                                                // 0x0062d1e8: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d1ec: sb $v0, 0xa($s0)
    a1 = 0x26;                                                  // 0x0062d1f0: addiu $a1, $zero, 0x26
    func_00630a40();  // 630a40                                 // 0x0062d1f4: jal 0x630a40
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0062d1f8: sh $zero, 0x540($s0)
    func_00613780();  // 613780                                 // 0x0062d1fc: jal 0x613780
    a0 = s0;                                                    // 0x0062d200: move $a0, $s0
    goto label_0x62d308;                                        // 0x0062d204: b 0x62d308
    /* nop */                                                   // 0x0062d208: nop 
label_0x62d20c:
    v0 = 0x3f80 << 16;                                          // 0x0062d20c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d210: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d214: jal 0x55eb00
    /* nop */                                                   // 0x0062d218: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062d21c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062d220: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62d308;                           // 0x0062d224: blez $v1, 0x62d308
    /* nop */                                                   // 0x0062d228: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d22c: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0062d230: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x0062d234: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x0062d238: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x0062d23c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0062d240: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0062d244: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0062d248: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0062d24c: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x62d26c;                          // 0x0062d250: bne $v1, $v0, 0x62d26c
    a1 = 4;                                                     // 0x0062d254: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x0062d258: move $a0, $s0
    func_0062e320();  // 62e320                                 // 0x0062d25c: jal 0x62e320
    a2 = a1;                                                    // 0x0062d260: move $a2, $a1
    goto label_0x62d308;                                        // 0x0062d264: b 0x62d308
    /* nop */                                                   // 0x0062d268: nop 
label_0x62d26c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0062d26c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0062d270: move $a0, $s0
    a1 = 0x27;                                                  // 0x0062d274: addiu $a1, $zero, 0x27
    v0 = v0 + 1;                                                // 0x0062d278: addiu $v0, $v0, 1
    func_00630a40();  // 630a40                                 // 0x0062d27c: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d280: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062d284: jal 0x55efb0
    a0 = s0;                                                    // 0x0062d288: move $a0, $s0
    goto label_0x62d308;                                        // 0x0062d28c: b 0x62d308
    /* nop */                                                   // 0x0062d290: nop 
label_0x62d294:
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0062d294: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0062d298: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0062d29c: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x62d2d8;                          // 0x0062d2a0: bne $s1, $v0, 0x62d2d8
    /* nop */                                                   // 0x0062d2a4: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d2a8: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x0062d2ac: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0062d2b0: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x0062d2b4: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x0062d2b8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0062d2bc: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x62d2dc;                          // 0x0062d2c0: bne $v1, $v0, 0x62d2dc
    v0 = 0x3f80 << 16;                                          // 0x0062d2c4: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0062d2c8: move $a0, $s0
    a1 = 4;                                                     // 0x0062d2cc: addiu $a1, $zero, 4
    func_0062e320();  // 62e320                                 // 0x0062d2d0: jal 0x62e320
    a2 = 1;                                                     // 0x0062d2d4: addiu $a2, $zero, 1
label_0x62d2d8:
    v0 = 0x3f80 << 16;                                          // 0x0062d2d8: lui $v0, 0x3f80
label_0x62d2dc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d2dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d2e0: jal 0x55eb00
    a0 = s0;                                                    // 0x0062d2e4: move $a0, $s0
    goto label_0x62d308;                                        // 0x0062d2e8: b 0x62d308
    /* nop */                                                   // 0x0062d2ec: nop 
label_0x62d2f0:
    v0 = 2;                                                     // 0x0062d2f0: addiu $v0, $zero, 2
    a1 = 0x27;                                                  // 0x0062d2f4: addiu $a1, $zero, 0x27
    func_00630a40();  // 630a40                                 // 0x0062d2f8: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d2fc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062d300: jal 0x55efb0
    a0 = s0;                                                    // 0x0062d304: move $a0, $s0
label_0x62d308:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062d308: ld $ra, 0x20($sp)
label_0x62d30c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062d30c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062d310: lq $s0, 0($sp)
    return;                                                     // 0x0062d314: jr $ra
    sp = sp + 0x30;                                             // 0x0062d318: addiu $sp, $sp, 0x30
}