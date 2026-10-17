void func_0063d4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0063d4d0: addiu $sp, $sp, -0x50
    v0 = 0x39 << 16;                                            // 0x0063d4d4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063d4d8: sd $ra, 0x30($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0063d4dc: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0063d4e0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063d4e4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0063d4e8: move $s2, $a0
    s1 = a1;                                                    // 0x0063d4ec: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0063d4f0: sq $s0, 0($sp)
    a1 = a2 & 0xff;                                             // 0x0063d4f4: andi $a1, $a2, 0xff
    v1 = a1 << 4;                                               // 0x0063d4f8: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0063d4fc: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0063d500: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063d504: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0063d508: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x63d51c;                           // 0x0063d50c: bnez $v0, 0x63d51c
    s0 = a2;                                                    // 0x0063d510: move $s0, $a2
    goto label_0x63d60c;                                        // 0x0063d514: b 0x63d60c
    v0 = 1;                                                     // 0x0063d518: addiu $v0, $zero, 1
label_0x63d51c:
    func_005c57a0();  // 5c57a0                                 // 0x0063d51c: jal 0x5c57a0
    a1 = 9;                                                     // 0x0063d520: addiu $a1, $zero, 9
    if (v0 == 0) goto label_0x63d534;                           // 0x0063d524: beqz $v0, 0x63d534
    /* nop */                                                   // 0x0063d528: nop 
    goto label_0x63d60c;                                        // 0x0063d52c: b 0x63d60c
    v0 = 1;                                                     // 0x0063d530: addiu $v0, $zero, 1
label_0x63d534:
    v0 = 0x12;                                                  // 0x0063d534: addiu $v0, $zero, 0x12
    v1 = 1;                                                     // 0x0063d538: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0063d53c: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0063d540: move $a0, $s2
    v0 = 0x21;                                                  // 0x0063d544: addiu $v0, $zero, 0x21
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0063d548: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0063d54c: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0063d550: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0063d554: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0063d558: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x0063d55c: move $a0, $s2
    a1 = s1;                                                    // 0x0063d560: move $a1, $s1
    func_0034a060();  // 34a060                                 // 0x0063d564: jal 0x34a060
    a2 = sp + 0x48;                                             // 0x0063d568: addiu $a2, $sp, 0x48
    at = 0x31 << 16;                                            // 0x0063d56c: lui $at, 0x31
    v1 = 5;                                                     // 0x0063d570: addiu $v1, $zero, 5
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0063d574: lbu $a2, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0063d578: addiu $v0, $zero, 0xa
    a1 = s1;                                                    // 0x0063d57c: move $a1, $s1
    a0 = s0;                                                    // 0x0063d580: move $a0, $s0
    if (a2 == 0) v1 = v0;                                       // 0x0063d584: movz $v1, $v0, $a2
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0063d588: sh $v1, 0xc($s2)
    a2 = *(uint16_t*)((s2) + 0x92);                             // 0x0063d58c: lhu $a2, 0x92($s2)
    v1 = *(uint16_t*)((sp) + 0x4a);                             // 0x0063d590: lhu $v1, 0x4a($sp)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x0063d594: lh $v0, 0xc($s2)
    v1 = v1 - a2;                                               // 0x0063d598: subu $v1, $v1, $a2
    v1 = (int64_t)v1 << 0x30;                                   // 0x0063d59c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0063d5a0: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0063d5a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0063d5a8: nop 
    /* nop */                                                   // 0x0063d5ac: nop 
    v0 = lo;                                                    // 0x0063d5b0: mflo $v0
    func_005867a0();  // 5867a0                                 // 0x0063d5b4: jal 0x5867a0
    *(uint16_t*)((s2) + 0xc5e) = v0;                            // 0x0063d5b8: sh $v0, 0xc5e($s2)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0063d5bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0063d5c0: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0063d5c4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x63d608;                          // 0x0063d5c8: beq $v1, $v0, 0x63d608
    /* nop */                                                   // 0x0063d5cc: nop 
    v0 = 2;                                                     // 0x0063d5d0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63d5f8;                          // 0x0063d5d4: beq $v1, $v0, 0x63d5f8
    a1 = s0;                                                    // 0x0063d5d8: move $a1, $s0
    v0 = 1;                                                     // 0x0063d5dc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x63d60c;                          // 0x0063d5e0: beq $v1, $v0, 0x63d60c
    v0 = 0;                                                     // 0x0063d5e4: move $v0, $zero
    if (v1 == 0) goto label_0x63d608;                           // 0x0063d5e8: beqz $v1, 0x63d608
    /* nop */                                                   // 0x0063d5ec: nop 
    goto label_0x63d608;                                        // 0x0063d5f0: b 0x63d608
    /* nop */                                                   // 0x0063d5f4: nop 
label_0x63d5f8:
    func_005c5d70();  // 5c5d70                                 // 0x0063d5f8: jal 0x5c5d70
    a0 = s2;                                                    // 0x0063d5fc: move $a0, $s2
    func_005c5f40();  // 5c5f40                                 // 0x0063d600: jal 0x5c5f40
    a0 = s2;                                                    // 0x0063d604: move $a0, $s2
label_0x63d608:
    v0 = 0;                                                     // 0x0063d608: move $v0, $zero
label_0x63d60c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063d60c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0063d610: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063d614: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063d618: lq $s0, 0($sp)
    return;                                                     // 0x0063d61c: jr $ra
    sp = sp + 0x50;                                             // 0x0063d620: addiu $sp, $sp, 0x50
}