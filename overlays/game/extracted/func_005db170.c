void func_005db170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005db170: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005db174: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005db178: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005db17c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005db180: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5db228;                          // 0x005db184: beq $v1, $v0, 0x5db228
    s0 = a0;                                                    // 0x005db188: move $s0, $a0
    if (v1 == 0) goto label_0x5db19c;                           // 0x005db18c: beqz $v1, 0x5db19c
    v0 = v1 + 1;                                                // 0x005db190: addiu $v0, $v1, 1
    goto label_0x5db310;                                        // 0x005db194: b 0x5db310
    a0 = s0;                                                    // 0x005db198: move $a0, $s0
label_0x5db19c:
    a1 = 5;                                                     // 0x005db19c: addiu $a1, $zero, 5
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005db1a0: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005db1a4: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005db1a8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005db1ac: jal 0x55efb0
    a0 = s0;                                                    // 0x005db1b0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005db1b4: lh $v1, 0x520($s0)
    v0 = 5;                                                     // 0x005db1b8: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5db1e0;                          // 0x005db1bc: beq $v1, $v0, 0x5db1e0
    /* nop */                                                   // 0x005db1c0: nop 
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x005db1c4: lwc1 $f0, 0x1ec($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005db1c8: lh $v0, 0xe($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005db1cc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005db1d0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005db1d4: nop 
    v0 = v0 + v1;                                               // 0x005db1d8: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005db1dc: sh $v0, 0xe($s0)
label_0x5db1e0:
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005db1e0: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005db1e4: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5db1fc;                          // 0x005db1e8: bne $v0, $a1, 0x5db1fc
    /* nop */                                                   // 0x005db1ec: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005db1f0: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x5db214;                          // 0x005db1f4: beq $v0, $a1, 0x5db214
    /* nop */                                                   // 0x005db1f8: nop 
label_0x5db1fc:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005db1fc: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005db200: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005db204: jal 0x615370
    a1 = 0;                                                     // 0x005db208: move $a1, $zero
    goto label_0x5db30c;                                        // 0x005db20c: b 0x5db30c
    /* nop */                                                   // 0x005db210: nop 
label_0x5db214:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005db214: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x005db218: jal 0x615370
    a0 = s0;                                                    // 0x005db21c: move $a0, $s0
    goto label_0x5db30c;                                        // 0x005db220: b 0x5db30c
    /* nop */                                                   // 0x005db224: nop 
label_0x5db228:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005db228: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005db22c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005db230: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005db234: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005db238: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005db23c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005db240: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005db244: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005db248: lwc1 $f12, 0($v0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005db24c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005db250: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005db254: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005db258: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005db25c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5db294;                           // 0x005db260: bgez $v0, 0x5db294
    a0 = s0;                                                    // 0x005db264: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005db268: lwc1 $f1, 0x1e4($s0)
    v0 = 0x428c << 16;                                          // 0x005db26c: lui $v0, 0x428c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005db270: mtc1 $v0, $f0
    /* nop */                                                   // 0x005db274: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005db278: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5db298;                         // 0x005db27c: bc1f 0x5db298
    a1 = 0xfa;                                                  // 0x005db280: addiu $a1, $zero, 0xfa
    func_005ddf60();  // 5ddf60                                 // 0x005db284: jal 0x5ddf60
    a0 = s0;                                                    // 0x005db288: move $a0, $s0
    goto label_0x5db30c;                                        // 0x005db28c: b 0x5db30c
    /* nop */                                                   // 0x005db290: nop 
label_0x5db294:
    a1 = 0xfa;                                                  // 0x005db294: addiu $a1, $zero, 0xfa
label_0x5db298:
    func_00612150();  // 612150                                 // 0x005db298: jal 0x612150
    /* nop */                                                   // 0x005db29c: nop 
    if (v0 == 0) goto label_0x5db2b8;                           // 0x005db2a0: beqz $v0, 0x5db2b8
    a0 = s0;                                                    // 0x005db2a4: move $a0, $s0
    func_005de040();  // 5de040                                 // 0x005db2a8: jal 0x5de040
    /* nop */                                                   // 0x005db2ac: nop 
    goto label_0x5db30c;                                        // 0x005db2b0: b 0x5db30c
    /* nop */                                                   // 0x005db2b4: nop 
label_0x5db2b8:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005db2b8: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x5db30c;                           // 0x005db2bc: blez $v0, 0x5db30c
    /* nop */                                                   // 0x005db2c0: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005db2c4: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005db2c8: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005db2cc: jal 0x615370
    a1 = 1;                                                     // 0x005db2d0: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x005db2d4: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005db2d8: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005db2dc: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005db2e0: dsll32 $v1, $v0, 0x10
    a1 = 0x16c;                                                 // 0x005db2e4: addiu $a1, $zero, 0x16c
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005db2e8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005db2ec: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005db2f0: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005db2f4: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005db2f8: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005db2fc: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005db300: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005db304: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005db308: sh $v0, 0x92($s0)
label_0x5db30c:
    a0 = s0;                                                    // 0x005db30c: move $a0, $s0
label_0x5db310:
    func_005df250();  // 5df250                                 // 0x005db310: jal 0x5df250
    a1 = 0;                                                     // 0x005db314: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005db318: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005db31c: lq $s0, 0($sp)
    return;                                                     // 0x005db320: jr $ra
    sp = sp + 0x20;                                             // 0x005db324: addiu $sp, $sp, 0x20
}