void func_006a5060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a5060: lbu $v1, 9($a0)
    v0 = 0x0024a018;  // gp-0x70d8                              // 0x006a5064: addiu $v0, $gp, -0x70d8
    v1 = v1 << 2;                                               // 0x006a5068: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a506c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a5070: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a5074: jr $v0
    /* nop */                                                   // 0x006a5078: nop 
    /* nop */                                                   // 0x006a507c: nop 
    sp = sp + -0x20;                                            // 0x006a5080: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a5084: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a5088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a508c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a5090: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a515c;                          // 0x006a5094: beq $a1, $v1, 0x6a515c
    s0 = a0;                                                    // 0x006a5098: move $s0, $a0
    a0 = 1;                                                     // 0x006a509c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6a50f0;                          // 0x006a50a0: beq $a1, $a0, 0x6a50f0
    /* nop */                                                   // 0x006a50a4: nop 
    if (a1 == 0) goto label_0x6a50b8;                           // 0x006a50a8: beqz $a1, 0x6a50b8
    /* nop */                                                   // 0x006a50ac: nop 
    goto label_0x6a51b8;                                        // 0x006a50b0: b 0x6a51b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a50b4: ld $ra, 0x10($sp)
label_0x6a50b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006a50b8: jal 0x1ae5c0
    /* nop */                                                   // 0x006a50bc: nop 
    v1 = v0 & 0xffff;                                           // 0x006a50c0: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x006a50c4: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a50c8: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a50cc: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006a50d0: nop 
    v1 = hi;                                                    // 0x006a50d4: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x006a50d8: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a50dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a50e0: nop 
    /* nop */                                                   // 0x006a50e4: nop 
    v0 = lo;                                                    // 0x006a50e8: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a50ec: sh $v0, 0xc($s0)
label_0x6a50f0:
    v0 = 2;                                                     // 0x006a50f0: addiu $v0, $zero, 2
    a0 = 1;                                                     // 0x006a50f4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a50f8: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a50fc: sb $v0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x006a5100: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x006a5104: addiu $a0, $zero, 1
    v0 = 0x3c;                                                  // 0x006a5108: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a510c: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a5110: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x006a5114: nop 
    v1 = hi;                                                    // 0x006a5118: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x006a511c: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a5120: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a5124: nop 
    /* nop */                                                   // 0x006a5128: nop 
    v0 = lo;                                                    // 0x006a512c: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x006a5130: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a5134: sh $v0, 0xe($s0)
    v0 = v0 & 0xffff;                                           // 0x006a5138: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x006a513c: move $a0, $s0
    v0 = v0 & 1;                                                // 0x006a5140: andi $v0, $v0, 1
    func_006a53f0();  // 6a53f0                                 // 0x006a5144: jal 0x6a53f0
    a1 = v0 + 0x64;                                             // 0x006a5148: addiu $a1, $v0, 0x64
    func_0055efb0();  // 55efb0                                 // 0x006a514c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a5150: move $a0, $s0
    goto label_0x6a51b4;                                        // 0x006a5154: b 0x6a51b4
    /* nop */                                                   // 0x006a5158: nop 
label_0x6a515c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006a515c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006a5160: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a5164: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a5168: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a516c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6a5180;                           // 0x006a5170: bgez $v0, 0x6a5180
    v0 = 1;                                                     // 0x006a5174: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006a5178: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a517c: sb $zero, 0xa($s0)
label_0x6a5180:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a5180: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a5184: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a5188: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a518c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a5190: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6a51a8;                           // 0x006a5194: bgez $v0, 0x6a51a8
    v0 = 0x3f80 << 16;                                          // 0x006a5198: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006a519c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a51a0: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006a51a4: lui $v0, 0x3f80
label_0x6a51a8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a51a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a51ac: jal 0x55eb00
    a0 = s0;                                                    // 0x006a51b0: move $a0, $s0
label_0x6a51b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a51b4: ld $ra, 0x10($sp)
label_0x6a51b8:
    s0 = *(vec128_t*)(sp);                                      // 0x006a51b8: lq $s0, 0($sp)
    return;                                                     // 0x006a51bc: jr $ra
    sp = sp + 0x20;                                             // 0x006a51c0: addiu $sp, $sp, 0x20
}