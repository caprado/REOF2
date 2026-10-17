void func_00667880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667880: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00667884: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667888: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066788c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00667890: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x66792c;                          // 0x00667894: beq $a1, $v1, 0x66792c
    s0 = a0;                                                    // 0x00667898: move $s0, $a0
    if (a1 == 0) goto label_0x6678c0;                           // 0x0066789c: beqz $a1, 0x6678c0
    v1 = 1;                                                     // 0x006678a0: addiu $v1, $zero, 1
    v1 = 0xff;                                                  // 0x006678a4: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6678b8;                          // 0x006678a8: beq $a1, $v1, 0x6678b8
    v1 = 0x43;                                                  // 0x006678ac: addiu $v1, $zero, 0x43
    goto label_0x667958;                                        // 0x006678b0: b 0x667958
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006678b4: ld $ra, 0x10($sp)
label_0x6678b8:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006678b8: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006678bc: addiu $v1, $zero, 1
label_0x6678c0:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006678c0: sb $v1, 0xa($s0)
    goto label_0x6678e0;                                        // 0x006678c4: b 0x6678e0
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x006678c8: sh $zero, -0x5f68($gp)
label_0x6678cc:
    v1 = s0 + v1;                                               // 0x006678cc: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x006678d0: sb $zero, 0x1ff($v1)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006678d4: lh $v1, -0x5f68($gp)
    v1 = v1 + 1;                                                // 0x006678d8: addiu $v1, $v1, 1
    g_0024b188 = v1;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006678dc: sh $v1, -0x5f68($gp)
label_0x6678e0:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x006678e0: lw $v1, 0x51c($s0)
    a0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x006678e4: lh $a0, -0x5f68($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x006678e8: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006678ec: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6678cc;                           // 0x006678f0: bnez $v1, 0x6678cc
    v1 = a0 << 5;                                               // 0x006678f4: sll $v1, $a0, 5
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006678f8: lhu $a0, 0x1f2($s0)
    v1 = 0x6e;                                                  // 0x006678fc: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x667954;                          // 0x00667900: beq $a0, $v1, 0x667954
    /* nop */                                                   // 0x00667904: nop 
    v0 = 0x4120 << 16;                                          // 0x00667908: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0066790c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00667910: mtc1 $v0, $f13
    a1 = 0;                                                     // 0x00667914: move $a1, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00667918: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x0066791c: jal 0x669b60
    a2 = 0;                                                     // 0x00667920: move $a2, $zero
    goto label_0x667954;                                        // 0x00667924: b 0x667954
    /* nop */                                                   // 0x00667928: nop 
label_0x66792c:
    v0 = 0x3f80 << 16;                                          // 0x0066792c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00667930: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00667934: jal 0x55eb00
    /* nop */                                                   // 0x00667938: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0066793c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00667940: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x667954;                           // 0x00667944: blez $v1, 0x667954
    a0 = s0;                                                    // 0x00667948: move $a0, $s0
    func_0066ad20();  // 66ad20                                 // 0x0066794c: jal 0x66ad20
    /* nop */                                                   // 0x00667950: nop 
label_0x667954:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667954: ld $ra, 0x10($sp)
label_0x667958:
    s0 = *(vec128_t*)(sp);                                      // 0x00667958: lq $s0, 0($sp)
    return;                                                     // 0x0066795c: jr $ra
    sp = sp + 0x20;                                             // 0x00667960: addiu $sp, $sp, 0x20
}