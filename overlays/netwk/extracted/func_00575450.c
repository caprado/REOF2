void func_00575450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00575450: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00575454: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00575458: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057545c: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00575460: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00575464: sq $s0, 0x10($sp)
    s1 = a3;                                                    // 0x00575468: move $s1, $a3
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0057546c: swc1 $f21, 4($sp)
    s0 = t0;                                                    // 0x00575470: move $s0, $t0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00575474: swc1 $f20, 0($sp)
    v1 = *(uint8_t*)(t0);                                       // 0x00575478: lbu $v1, 0($t0)
    FPU_F21 = FPU_F12;                                          // 0x0057547c: mov.s $f21, $f12
    if (v1 == 0) goto label_0x5755e0;                           // 0x00575480: beqz $v1, 0x5755e0
    FPU_F20 = FPU_F13;                                          // 0x00575484: mov.s $f20, $f13
    v1 = 0x5f << 16;                                            // 0x00575488: lui $v1, 0x5f
    v1 = 0x005f1ec8;  // v1 + 0x1ec8                            // 0x0057548c: addiu $v1, $v1, 0x1ec8
    if (s0 != v1) goto label_0x5754a0;                          // 0x00575490: bne $s0, $v1, 0x5754a0
    /* nop */                                                   // 0x00575494: nop 
    goto label_0x5755e4;                                        // 0x00575498: b 0x5755e4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057549c: ld $ra, 0x40($sp)
label_0x5754a0:
    func_001b7090();  // 1b7090                                 // 0x005754a0: jal 0x1b7090
    /* nop */                                                   // 0x005754a4: nop 
    func_001b7080();  // 1b7080                                 // 0x005754a8: jal 0x1b7080
    a0 = 1;                                                     // 0x005754ac: addiu $a0, $zero, 1
    a0 = s1 & 0xff;                                             // 0x005754b0: andi $a0, $s1, 0xff
    func_001b70c0();  // 1b70c0                                 // 0x005754b4: jal 0x1b70c0
    a1 = a0;                                                    // 0x005754b8: move $a1, $a0
    func_001b7110();  // 1b7110                                 // 0x005754bc: jal 0x1b7110
    a0 = 0;                                                     // 0x005754c0: move $a0, $zero
    v1 = s2 & 0xff00;                                           // 0x005754c4: andi $v1, $s2, 0xff00
    v0 = s2 & 0xff;                                             // 0x005754c8: andi $v0, $s2, 0xff
    v1 = (unsigned)v1 >> 8;                                     // 0x005754cc: srl $v1, $v1, 8
    v0 = v0 >> 1;                                               // 0x005754d0: sra $v0, $v0, 1
    v1 = v1 & 0xff;                                             // 0x005754d4: andi $v1, $v1, 0xff
    v0 = v0 & 0xff;                                             // 0x005754d8: andi $v0, $v0, 0xff
    a0 = v1 >> 1;                                               // 0x005754dc: sra $a0, $v1, 1
    v1 = v0 << 0x10;                                            // 0x005754e0: sll $v1, $v0, 0x10
    a0 = a0 & 0xff;                                             // 0x005754e4: andi $a0, $a0, 0xff
    v0 = 0x8000 << 16;                                          // 0x005754e8: lui $v0, 0x8000
    v0 = v1 | v0;                                               // 0x005754ec: or $v0, $v1, $v0
    v1 = a0 << 8;                                               // 0x005754f0: sll $v1, $a0, 8
    v1 = v1 | v0;                                               // 0x005754f4: or $v1, $v1, $v0
    v0 = 0xff << 16;                                            // 0x005754f8: lui $v0, 0xff
    v0 = s2 & v0;                                               // 0x005754fc: and $v0, $s2, $v0
    v0 = (unsigned)v0 >> 0x10;                                  // 0x00575500: srl $v0, $v0, 0x10
    v0 = v0 & 0xff;                                             // 0x00575504: andi $v0, $v0, 0xff
    v0 = v0 >> 1;                                               // 0x00575508: sra $v0, $v0, 1
    v0 = v0 & 0xff;                                             // 0x0057550c: andi $v0, $v0, 0xff
    s2 = v0 | v1;                                               // 0x00575510: or $s2, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x00575514: jal 0x1b7120
    a0 = s2;                                                    // 0x00575518: move $a0, $s2
    if (s1 < 0) goto label_0x575534;                            // 0x0057551c: bltz $s1, 0x575534
    a0 = (unsigned)s1 >> 1;                                     // 0x00575520: srl $a0, $s1, 1
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00575524: mtc1 $s1, $f0
    goto label_0x57554c;                                        // 0x00575528: b 0x57554c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057552c: cvt.s.w $f0, $f0
    a0 = (unsigned)s1 >> 1;                                     // 0x00575530: srl $a0, $s1, 1
label_0x575534:
    v1 = s1 & 1;                                                // 0x00575534: andi $v1, $s1, 1
    a0 = a0 | v1;                                               // 0x00575538: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057553c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00575540: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00575544: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00575548: add.s $f0, $f0, $f0
label_0x57554c:
    FPU_F1 = FPU_F20 + FPU_F0;                                  // 0x0057554c: add.s $f1, $f20, $f0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00575550: mtc1 $zero, $f0
    /* nop */                                                   // 0x00575554: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00575558: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5755e0;                          // 0x0057555c: bc1t 0x5755e0
    /* nop */                                                   // 0x00575560: nop 
    v1 = 0x43e0 << 16;                                          // 0x00575564: lui $v1, 0x43e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00575568: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057556c: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00575570: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5755e0;                         // 0x00575574: bc1f 0x5755e0
    /* nop */                                                   // 0x00575578: nop 
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x0057557c: cvt.w.s $f0, $f21
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575580: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00575584: cvt.w.s $f0, $f20
    a0 = (int64_t)v0 << 0x30;                                   // 0x00575588: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057558c: dsra32 $a0, $a0, 0x10
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575590: mfc1 $v0, $f0
    /* nop */                                                   // 0x00575594: nop 
    a1 = (int64_t)v0 << 0x30;                                   // 0x00575598: dsll32 $a1, $v0, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x0057559c: jal 0x1b70e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005755a0: dsra32 $a1, $a1, 0x10
label_0x5755a4:
    a0 = s0;                                                    // 0x005755a4: move $a0, $s0
    func_0010a990();  // 10a990                                 // 0x005755a8: jal 0x10a990
    a1 = 0x25;                                                  // 0x005755ac: addiu $a1, $zero, 0x25
    if (v0 == 0) goto label_0x5755c8;                           // 0x005755b0: beqz $v0, 0x5755c8
    a0 = s0;                                                    // 0x005755b4: move $a0, $s0
    v1 = 0x20;                                                  // 0x005755b8: addiu $v1, $zero, 0x20
    goto label_0x5755a4;                                        // 0x005755bc: b 0x5755a4
    *(uint8_t*)(v0) = v1;                                       // 0x005755c0: sb $v1, 0($v0)
    a0 = s0;                                                    // 0x005755c4: move $a0, $s0
label_0x5755c8:
    func_0010ae00();  // 10ae00                                 // 0x005755c8: jal 0x10ae00
    /* nop */                                                   // 0x005755cc: nop 
    func_001b7300();  // 1b7300                                 // 0x005755d0: jal 0x1b7300
    a0 = s0;                                                    // 0x005755d4: move $a0, $s0
    func_001b70a0();  // 1b70a0                                 // 0x005755d8: jal 0x1b70a0
    /* nop */                                                   // 0x005755dc: nop 
label_0x5755e0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005755e0: ld $ra, 0x40($sp)
label_0x5755e4:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005755e4: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005755e8: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005755ec: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005755f0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005755f4: lq $s0, 0x10($sp)
    return;                                                     // 0x005755f8: jr $ra
    sp = sp + 0x50;                                             // 0x005755fc: addiu $sp, $sp, 0x50
}