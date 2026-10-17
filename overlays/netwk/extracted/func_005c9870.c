void func_005c9870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c9870: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005c9874: sd $ra, 0($sp)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9878: lw $a0, -0x5c0c($gp)
    v1 = *(int32_t*)((a0) + 0x110);                             // 0x005c987c: lw $v1, 0x110($a0)
    *(uint32_t*)((sp) + 0x1c) = v1;                             // 0x005c9880: sw $v1, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x005c9884: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x5c9990;                           // 0x005c9888: beqz $v1, 0x5c9990
    /* nop */                                                   // 0x005c988c: nop 
    FPU_F2 = *(float*)((a0) + 0x18c);  // Load float            // 0x005c9890: lwc1 $f2, 0x18c($a0)
    v0 = 0x4400 << 16;                                          // 0x005c9894: lui $v0, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f58);  // Load float          // 0x005c9898: lwc1 $f1, -0x7f58($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c989c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005c98a0: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005c98a4: add.s $f1, $f2, $f1
    *(float*)((a0) + 0x18c) = FPU_F1;  // Store float           // 0x005c98a8: swc1 $f1, 0x18c($a0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c98ac: lw $v0, -0x5c0c($gp)
    FPU_F1 = *(float*)((v0) + 0x18c);  // Load float            // 0x005c98b0: lwc1 $f1, 0x18c($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005c98b4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5c98c8;                          // 0x005c98b8: bc1t 0x5c98c8
    v1 = v0 + 0x18c;                                            // 0x005c98bc: addiu $v1, $v0, 0x18c
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005c98c0: sub.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005c98c4: swc1 $f0, 0($v1)
label_0x5c98c8:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c98c8: lw $v1, -0x5c0c($gp)
    v0 = 0x4400 << 16;                                          // 0x005c98cc: lui $v0, 0x4400
    FPU_F1 = *(float*)((gp) + -0x7f04);  // Load float          // 0x005c98d0: lwc1 $f1, -0x7f04($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c98d4: mtc1 $v0, $f0
    FPU_F2 = *(float*)((v1) + 0x190);  // Load float            // 0x005c98d8: lwc1 $f2, 0x190($v1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005c98dc: add.s $f1, $f2, $f1
    *(float*)((v1) + 0x190) = FPU_F1;  // Store float           // 0x005c98e0: swc1 $f1, 0x190($v1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c98e4: lw $v0, -0x5c0c($gp)
    FPU_F1 = *(float*)((v0) + 0x190);  // Load float            // 0x005c98e8: lwc1 $f1, 0x190($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005c98ec: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5c9900;                          // 0x005c98f0: bc1t 0x5c9900
    v1 = v0 + 0x190;                                            // 0x005c98f4: addiu $v1, $v0, 0x190
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005c98f8: sub.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005c98fc: swc1 $f0, 0($v1)
label_0x5c9900:
    func_001ae8d0();  // 1ae8d0                                 // 0x005c9900: jal 0x1ae8d0
    /* nop */                                                   // 0x005c9904: nop 
    a0 = 0xd;                                                   // 0x005c9908: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x005c990c: jal 0x1aefd0
    a1 = 0;                                                     // 0x005c9910: move $a1, $zero
    a0 = 0x5f;                                                  // 0x005c9914: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005c9918: jal 0x1aefd0
    a1 = 5;                                                     // 0x005c991c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x005c9920: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x005c9924: jal 0x1aefd0
    a1 = 0;                                                     // 0x005c9928: move $a1, $zero
    a0 = 0x63;                                                  // 0x005c992c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x005c9930: jal 0x1aefd0
    a1 = 0;                                                     // 0x005c9934: move $a1, $zero
    a0 = 0x6c;                                                  // 0x005c9938: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005c993c: jal 0x1aefd0
    a1 = 0;                                                     // 0x005c9940: move $a1, $zero
    a0 = 1;                                                     // 0x005c9944: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005c9948: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x005c994c: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x005c9950: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005c9954: jal 0x1aefd0
    a0 = 4;                                                     // 0x005c9958: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x005c995c: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x005c9960: jal 0x1aea70
    a1 = 5;                                                     // 0x005c9964: addiu $a1, $zero, 5
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c9968: lw $v0, -0x5c0c($gp)
    a0 = 0x5e << 16;                                            // 0x005c996c: lui $a0, 0x5e
    FPU_F12 = *(float*)((v0) + 0x18c);  // Load float           // 0x005c9970: lwc1 $f12, 0x18c($v0)
    func_00594900();  // 594900                                 // 0x005c9974: jal 0x594900
    a0 = 0x005e5730;  // a0 + 0x5730                            // 0x005c9978: addiu $a0, $a0, 0x5730
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005c997c: lw $v0, -0x5c0c($gp)
    a0 = 0x5e << 16;                                            // 0x005c9980: lui $a0, 0x5e
    FPU_F12 = *(float*)((v0) + 0x190);  // Load float           // 0x005c9984: lwc1 $f12, 0x190($v0)
    func_00594900();  // 594900                                 // 0x005c9988: jal 0x594900
    a0 = 0x005e5730;  // a0 + 0x5730                            // 0x005c998c: addiu $a0, $a0, 0x5730
label_0x5c9990:
    ra = *(int64_t*)(sp);                                       // 0x005c9990: ld $ra, 0($sp)
    return;                                                     // 0x005c9994: jr $ra
    sp = sp + 0x20;                                             // 0x005c9998: addiu $sp, $sp, 0x20
}