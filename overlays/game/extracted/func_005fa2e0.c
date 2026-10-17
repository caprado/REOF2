void func_005fa2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fa2e0: addiu $sp, $sp, -0x20
    v1 = 0xc;                                                   // 0x005fa2e4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fa2e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fa2ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fa2f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fa3dc;                          // 0x005fa2f4: beq $a1, $v1, 0x5fa3dc
    s0 = a0;                                                    // 0x005fa2f8: move $s0, $a0
    v1 = 1;                                                     // 0x005fa2fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fa38c;                          // 0x005fa300: beq $a1, $v1, 0x5fa38c
    /* nop */                                                   // 0x005fa304: nop 
    if (a1 == 0) goto label_0x5fa318;                           // 0x005fa308: beqz $a1, 0x5fa318
    /* nop */                                                   // 0x005fa30c: nop 
    goto label_0x5fa3e4;                                        // 0x005fa310: b 0x5fa3e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa314: ld $ra, 0x10($sp)
label_0x5fa318:
    v0 = a1 + 1;                                                // 0x005fa318: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fa31c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005fa320: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005fa324: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005fa328: sb $v0, 0x115($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005fa32c: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x5fa35c;                           // 0x005fa330: beqz $v0, 0x5fa35c
    /* nop */                                                   // 0x005fa334: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa338: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fa33c: jal 0x5fea40
    a1 = 0x18;                                                  // 0x005fa340: addiu $a1, $zero, 0x18
    a0 = s0;                                                    // 0x005fa344: move $a0, $s0
    a1 = 4;                                                     // 0x005fa348: addiu $a1, $zero, 4
    func_005abda0();  // 5abda0                                 // 0x005fa34c: jal 0x5abda0
    a2 = 1;                                                     // 0x005fa350: addiu $a2, $zero, 1
    goto label_0x5fa37c;                                        // 0x005fa354: b 0x5fa37c
    a0 = s0;                                                    // 0x005fa358: move $a0, $s0
label_0x5fa35c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa35c: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005fa360: jal 0x5fea40
    a1 = 0x19;                                                  // 0x005fa364: addiu $a1, $zero, 0x19
    a0 = s0;                                                    // 0x005fa368: move $a0, $s0
    a1 = 5;                                                     // 0x005fa36c: addiu $a1, $zero, 5
    func_005abda0();  // 5abda0                                 // 0x005fa370: jal 0x5abda0
    a2 = 1;                                                     // 0x005fa374: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005fa378: move $a0, $s0
label_0x5fa37c:
    func_0055efb0();  // 55efb0                                 // 0x005fa37c: jal 0x55efb0
    /* nop */                                                   // 0x005fa380: nop 
    goto label_0x5fa3e0;                                        // 0x005fa384: b 0x5fa3e0
    /* nop */                                                   // 0x005fa388: nop 
label_0x5fa38c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005fa38c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005fa390: lui $v0, 0x73
    v0 = 0x00735198;  // v0 + 0x5198                            // 0x005fa394: addiu $v0, $v0, 0x5198
    v1 = a1 << 1;                                               // 0x005fa398: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005fa39c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005fa3a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fa3a4: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005fa3a8: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005fa3ac: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005fa3b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005fa3b4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5fa3e0;                           // 0x005fa3b8: blez $v1, 0x5fa3e0
    /* nop */                                                   // 0x005fa3bc: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005fa3c0: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005fa3c4: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005fa3c8: ori $v0, $v0, 1
    func_005fc750();  // 5fc750                                 // 0x005fa3cc: jal 0x5fc750
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005fa3d0: sb $v0, 0x115($s0)
    goto label_0x5fa3e0;                                        // 0x005fa3d4: b 0x5fa3e0
    /* nop */                                                   // 0x005fa3d8: nop 
label_0x5fa3dc:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005fa3dc: sb $zero, 0xa($s0)
label_0x5fa3e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa3e0: ld $ra, 0x10($sp)
label_0x5fa3e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005fa3e4: lq $s0, 0($sp)
    return;                                                     // 0x005fa3e8: jr $ra
    sp = sp + 0x20;                                             // 0x005fa3ec: addiu $sp, $sp, 0x20
}