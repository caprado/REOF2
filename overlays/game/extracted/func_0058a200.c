void func_0058a200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058a200: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058a204: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058a208: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058a20c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0058a210: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a214: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058a218: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058a21c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0058a220: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0058a224: jal 0x1afb50
    s0 = a3;                                                    // 0x0058a228: move $s0, $a3
    if (v0 == 0) goto label_0x58a30c;                           // 0x0058a22c: beqz $v0, 0x58a30c
    a1 = s3 & 0xff;                                             // 0x0058a230: andi $a1, $s3, 0xff
    at = (a1 < 4) ? 1 : 0;                                      // 0x0058a234: slti $at, $a1, 4
    if (at == 0) goto label_0x58a25c;                           // 0x0058a238: beqz $at, 0x58a25c
    a0 = a1 + -4;                                               // 0x0058a23c: addiu $a0, $a1, -4
    a0 = a1 << 4;                                               // 0x0058a240: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x0058a244: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x0058a248: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0058a24c: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x0058a250: sll $a0, $a0, 8
    goto label_0x58a268;                                        // 0x0058a254: b 0x58a268
    a0 = v1 + a0;                                               // 0x0058a258: addu $a0, $v1, $a0
label_0x58a25c:
    func_00662190();  // 662190                                 // 0x0058a25c: jal 0x662190
    /* nop */                                                   // 0x0058a260: nop 
    a0 = v0;                                                    // 0x0058a264: move $a0, $v0
label_0x58a268:
    v1 = s1 & 0xff;                                             // 0x0058a268: andi $v1, $s1, 0xff
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x0058a26c: sltiu $at, $v1, 8
    if (at == 0) goto label_0x58a30c;                           // 0x0058a270: beqz $at, 0x58a30c
    a1 = 0x75 << 16;                                            // 0x0058a274: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x0058a278: sll $v1, $v1, 2
    a1 = 0x00751790;  // a1 + 0x1790                            // 0x0058a27c: addiu $a1, $a1, 0x1790
    v1 = v1 + a1;                                               // 0x0058a280: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058a284: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058a288: jr $v1
    /* nop */                                                   // 0x0058a28c: nop 
    func_00588e90();  // 588e90                                 // 0x0058a290: jal 0x588e90
    a1 = s2;                                                    // 0x0058a294: move $a1, $s2
    goto label_0x58a310;                                        // 0x0058a298: b 0x58a310
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058a29c: ld $ra, 0x40($sp)
    func_00588f90();  // 588f90                                 // 0x0058a2a0: jal 0x588f90
    a1 = s2;                                                    // 0x0058a2a4: move $a1, $s2
    goto label_0x58a30c;                                        // 0x0058a2a8: b 0x58a30c
    /* nop */                                                   // 0x0058a2ac: nop 
    func_00589150();  // 589150                                 // 0x0058a2b0: jal 0x589150
    a1 = s2;                                                    // 0x0058a2b4: move $a1, $s2
    goto label_0x58a30c;                                        // 0x0058a2b8: b 0x58a30c
    /* nop */                                                   // 0x0058a2bc: nop 
    a1 = s2;                                                    // 0x0058a2c0: move $a1, $s2
    func_0058a5d0();  // 58a5d0                                 // 0x0058a2c4: jal 0x58a5d0
    a2 = s0;                                                    // 0x0058a2c8: move $a2, $s0
    goto label_0x58a30c;                                        // 0x0058a2cc: b 0x58a30c
    /* nop */                                                   // 0x0058a2d0: nop 
    func_0058a890();  // 58a890                                 // 0x0058a2d4: jal 0x58a890
    a0 = s2;                                                    // 0x0058a2d8: move $a0, $s2
    goto label_0x58a30c;                                        // 0x0058a2dc: b 0x58a30c
    /* nop */                                                   // 0x0058a2e0: nop 
    func_00589220();  // 589220                                 // 0x0058a2e4: jal 0x589220
    a1 = s2;                                                    // 0x0058a2e8: move $a1, $s2
    goto label_0x58a30c;                                        // 0x0058a2ec: b 0x58a30c
    /* nop */                                                   // 0x0058a2f0: nop 
    func_0058a9a0();  // 58a9a0                                 // 0x0058a2f4: jal 0x58a9a0
    a0 = s2 & 0xff;                                             // 0x0058a2f8: andi $a0, $s2, 0xff
    goto label_0x58a30c;                                        // 0x0058a2fc: b 0x58a30c
    /* nop */                                                   // 0x0058a300: nop 
    func_0058ab30();  // 58ab30                                 // 0x0058a304: jal 0x58ab30
    a1 = s2;                                                    // 0x0058a308: move $a1, $s2
label_0x58a30c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058a30c: ld $ra, 0x40($sp)
label_0x58a310:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058a310: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a314: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a318: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a31c: lq $s0, 0($sp)
    return;                                                     // 0x0058a320: jr $ra
    sp = sp + 0x50;                                             // 0x0058a324: addiu $sp, $sp, 0x50
}