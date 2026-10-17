void func_005f90a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f90a0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f90a4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f90a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f90ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f90b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f921c;                          // 0x005f90b4: beq $a1, $v1, 0x5f921c
    s0 = a0;                                                    // 0x005f90b8: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f90bc: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f921c;                          // 0x005f90c0: beq $a1, $v1, 0x5f921c
    v1 = 1;                                                     // 0x005f90c4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f913c;                          // 0x005f90c8: beq $a1, $v1, 0x5f913c
    /* nop */                                                   // 0x005f90cc: nop 
    if (a1 == 0) goto label_0x5f90e0;                           // 0x005f90d0: beqz $a1, 0x5f90e0
    /* nop */                                                   // 0x005f90d4: nop 
    goto label_0x5f9228;                                        // 0x005f90d8: b 0x5f9228
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f90dc: ld $ra, 0x10($sp)
label_0x5f90e0:
    v0 = a1 + 1;                                                // 0x005f90e0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f90e4: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x005f90e8: addiu $a1, $zero, 6
    func_005fea40();  // 5fea40                                 // 0x005f90ec: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f90f0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005f90f4: jal 0x55efb0
    a0 = s0;                                                    // 0x005f90f8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005f90fc: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005f9100: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5f911c;                          // 0x005f9104: bne $v0, $a1, 0x5f911c
    a0 = s0;                                                    // 0x005f9108: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005f910c: lbu $v1, 0xbfd($s0)
    v0 = 5;                                                     // 0x005f9110: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5f912c;                          // 0x005f9114: beq $v1, $v0, 0x5f912c
    /* nop */                                                   // 0x005f9118: nop 
label_0x5f911c:
    func_006154c0();  // 6154c0                                 // 0x005f911c: jal 0x6154c0
    a1 = 0;                                                     // 0x005f9120: move $a1, $zero
    goto label_0x5f9224;                                        // 0x005f9124: b 0x5f9224
    /* nop */                                                   // 0x005f9128: nop 
label_0x5f912c:
    func_006154c0();  // 6154c0                                 // 0x005f912c: jal 0x6154c0
    a0 = s0;                                                    // 0x005f9130: move $a0, $s0
    goto label_0x5f9224;                                        // 0x005f9134: b 0x5f9224
    /* nop */                                                   // 0x005f9138: nop 
label_0x5f913c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f913c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005f9140: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005f9144: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005f9148: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f914c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5f9168;                           // 0x005f9150: bgez $v0, 0x5f9168
    /* nop */                                                   // 0x005f9154: nop 
    func_005fc750();  // 5fc750                                 // 0x005f9158: jal 0x5fc750
    /* nop */                                                   // 0x005f915c: nop 
    goto label_0x5f91f0;                                        // 0x005f9160: b 0x5f91f0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f9164: lbu $a1, 0xbb9($s0)
label_0x5f9168:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005f9168: lwc1 $f1, 0xbec($s0)
    v0 = 0x4302 << 16;                                          // 0x005f916c: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f9170: mtc1 $v0, $f0
    /* nop */                                                   // 0x005f9174: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f9178: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f9194;                         // 0x005f917c: bc1f 0x5f9194
    /* nop */                                                   // 0x005f9180: nop 
    func_005fc750();  // 5fc750                                 // 0x005f9184: jal 0x5fc750
    /* nop */                                                   // 0x005f9188: nop 
    goto label_0x5f91ec;                                        // 0x005f918c: b 0x5f91ec
    /* nop */                                                   // 0x005f9190: nop 
label_0x5f9194:
    func_005fe090();  // 5fe090                                 // 0x005f9194: jal 0x5fe090
    /* nop */                                                   // 0x005f9198: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005f919c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005f91a0: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5f91ec;                           // 0x005f91a4: bnez $v0, 0x5f91ec
    a0 = s0 + 0x38;                                             // 0x005f91a8: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005f91ac: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005f91b0: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005f91b4: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005f91b8: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005f91bc: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f91c0: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005f91c4: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005f91c8: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005f91cc: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005f91d0: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005f91d4: lh $v1, 0x92($s0)
    a0 = s0;                                                    // 0x005f91d8: move $a0, $s0
    a1 = 1;                                                     // 0x005f91dc: addiu $a1, $zero, 1
    v0 = v1 + v0;                                               // 0x005f91e0: addu $v0, $v1, $v0
    func_006154c0();  // 6154c0                                 // 0x005f91e4: jal 0x6154c0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005f91e8: sh $v0, 0x92($s0)
label_0x5f91ec:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005f91ec: lbu $a1, 0xbb9($s0)
label_0x5f91f0:
    v0 = 0x73 << 16;                                            // 0x005f91f0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005f91f4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005f91f8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005f91fc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005f9200: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005f9204: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005f9208: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005f920c: jal 0x55eb00
    a0 = s0;                                                    // 0x005f9210: move $a0, $s0
    goto label_0x5f9224;                                        // 0x005f9214: b 0x5f9224
    /* nop */                                                   // 0x005f9218: nop 
label_0x5f921c:
    func_005ff150();  // 5ff150                                 // 0x005f921c: jal 0x5ff150
    a0 = s0;                                                    // 0x005f9220: move $a0, $s0
label_0x5f9224:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9224: ld $ra, 0x10($sp)
label_0x5f9228:
    s0 = *(vec128_t*)(sp);                                      // 0x005f9228: lq $s0, 0($sp)
    return;                                                     // 0x005f922c: jr $ra
    sp = sp + 0x20;                                             // 0x005f9230: addiu $sp, $sp, 0x20
}