void func_005d50a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d50a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d50a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d50a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d50ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d50b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d513c;                          // 0x005d50b4: beq $a1, $v1, 0x5d513c
    s0 = a0;                                                    // 0x005d50b8: move $s0, $a0
    if (a1 == 0) goto label_0x5d50cc;                           // 0x005d50bc: beqz $a1, 0x5d50cc
    /* nop */                                                   // 0x005d50c0: nop 
    goto label_0x5d5208;                                        // 0x005d50c4: b 0x5d5208
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d50c8: ld $ra, 0x10($sp)
label_0x5d50cc:
    v0 = a1 + 1;                                                // 0x005d50cc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d50d0: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005d50d4: addiu $a1, $zero, 3
    func_005d9db0();  // 5d9db0                                 // 0x005d50d8: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d50dc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d50e0: jal 0x55efb0
    a0 = s0;                                                    // 0x005d50e4: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005d50e8: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x5d5204;                           // 0x005d50ec: blez $v1, 0x5d5204
    /* nop */                                                   // 0x005d50f0: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005d50f4: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x005d50f8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d5110;                          // 0x005d50fc: bne $v0, $a1, 0x5d5110
    /* nop */                                                   // 0x005d5100: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005d5104: lbu $v0, 0xbfd($s0)
    if (v0 == a1) goto label_0x5d5128;                          // 0x005d5108: beq $v0, $a1, 0x5d5128
    /* nop */                                                   // 0x005d510c: nop 
label_0x5d5110:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005d5110: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005d5114: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005d5118: jal 0x615370
    a1 = 0;                                                     // 0x005d511c: move $a1, $zero
    goto label_0x5d5204;                                        // 0x005d5120: b 0x5d5204
    /* nop */                                                   // 0x005d5124: nop 
label_0x5d5128:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005d5128: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x005d512c: jal 0x615370
    a0 = s0;                                                    // 0x005d5130: move $a0, $s0
    goto label_0x5d5204;                                        // 0x005d5134: b 0x5d5204
    /* nop */                                                   // 0x005d5138: nop 
label_0x5d513c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d513c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d5140: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d5144: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d5148: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d514c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5d5168;                           // 0x005d5150: bgez $v0, 0x5d5168
    a1 = 0xfa;                                                  // 0x005d5154: addiu $a1, $zero, 0xfa
    func_005d8c20();  // 5d8c20                                 // 0x005d5158: jal 0x5d8c20
    /* nop */                                                   // 0x005d515c: nop 
    goto label_0x5d51e0;                                        // 0x005d5160: b 0x5d51e0
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d5164: lbu $a1, 0xbb9($s0)
label_0x5d5168:
    func_00612150();  // 612150                                 // 0x005d5168: jal 0x612150
    /* nop */                                                   // 0x005d516c: nop 
    if (v0 == 0) goto label_0x5d5188;                           // 0x005d5170: beqz $v0, 0x5d5188
    a0 = s0;                                                    // 0x005d5174: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d5178: jal 0x5d8cf0
    /* nop */                                                   // 0x005d517c: nop 
    goto label_0x5d51dc;                                        // 0x005d5180: b 0x5d51dc
    /* nop */                                                   // 0x005d5184: nop 
label_0x5d5188:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005d5188: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x5d51dc;                           // 0x005d518c: blez $v0, 0x5d51dc
    /* nop */                                                   // 0x005d5190: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x005d5194: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x005d5198: move $a0, $s0
    func_00615370();  // 615370                                 // 0x005d519c: jal 0x615370
    a1 = 1;                                                     // 0x005d51a0: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x005d51a4: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d51a8: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005d51ac: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d51b0: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005d51b4: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d51b8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d51bc: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d51c0: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d51c4: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d51c8: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d51cc: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d51d0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005d51d4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d51d8: sh $v0, 0x92($s0)
label_0x5d51dc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d51dc: lbu $a1, 0xbb9($s0)
label_0x5d51e0:
    v0 = 0x73 << 16;                                            // 0x005d51e0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d51e4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d51e8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d51ec: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d51f0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d51f4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d51f8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d51fc: jal 0x55eb00
    a0 = s0;                                                    // 0x005d5200: move $a0, $s0
label_0x5d5204:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5204: ld $ra, 0x10($sp)
label_0x5d5208:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5208: lq $s0, 0($sp)
    return;                                                     // 0x005d520c: jr $ra
    sp = sp + 0x20;                                             // 0x005d5210: addiu $sp, $sp, 0x20
}