void func_005c2890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c2890: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c2894: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c2898: sq $s0, 0($sp)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c289c: lw $v1, -0x5c20($gp)
    s0 = 0x5f << 16;                                            // 0x005c28a0: lui $s0, 0x5f
    v1 = *(int8_t*)((v1) + 0x4b);                               // 0x005c28a4: lb $v1, 0x4b($v1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005c28a8: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5c2990;                           // 0x005c28ac: beqz $at, 0x5c2990
    s0 = 0x005ea940;  // s0 + -0x56c0                           // 0x005c28b0: addiu $s0, $s0, -0x56c0
    a0 = 0x60 << 16;                                            // 0x005c28b4: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005c28b8: sll $v1, $v1, 2
    a0 = 0x005fc4f0;  // a0 + -0x3b10                           // 0x005c28bc: addiu $a0, $a0, -0x3b10
    v1 = v1 + a0;                                               // 0x005c28c0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c28c4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c28c8: jr $v1
    /* nop */                                                   // 0x005c28cc: nop 
label_0x5c28d0:
    a2 = *(int32_t*)(s0);                                       // 0x005c28d0: lw $a2, 0($s0)
    a0 = 0x122;                                                 // 0x005c28d4: addiu $a0, $zero, 0x122
    func_005c43f0();  // 5c43f0                                 // 0x005c28d8: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c28dc: addiu $a1, $zero, 0x190
    goto label_0x5c2994;                                        // 0x005c28e0: b 0x5c2994
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c28e4: ld $ra, 0x10($sp)
label_0x5c28e8:
    a2 = *(int32_t*)(s0);                                       // 0x005c28e8: lw $a2, 0($s0)
    a0 = 0xf6;                                                  // 0x005c28ec: addiu $a0, $zero, 0xf6
    func_005c43f0();  // 5c43f0                                 // 0x005c28f0: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c28f4: addiu $a1, $zero, 0x190
    a2 = *(int32_t*)((s0) + 4);                                 // 0x005c28f8: lw $a2, 4($s0)
    a0 = 0x17a;                                                 // 0x005c28fc: addiu $a0, $zero, 0x17a
    func_005c43f0();  // 5c43f0                                 // 0x005c2900: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c2904: addiu $a1, $zero, 0x190
    goto label_0x5c2990;                                        // 0x005c2908: b 0x5c2990
    /* nop */                                                   // 0x005c290c: nop 
label_0x5c2910:
    a2 = *(int32_t*)(s0);                                       // 0x005c2910: lw $a2, 0($s0)
    a0 = 0xb2;                                                  // 0x005c2914: addiu $a0, $zero, 0xb2
    func_005c43f0();  // 5c43f0                                 // 0x005c2918: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c291c: addiu $a1, $zero, 0x190
    a2 = *(int32_t*)((s0) + 4);                                 // 0x005c2920: lw $a2, 4($s0)
    a0 = 0x122;                                                 // 0x005c2924: addiu $a0, $zero, 0x122
    func_005c43f0();  // 5c43f0                                 // 0x005c2928: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c292c: addiu $a1, $zero, 0x190
    a2 = *(int32_t*)((s0) + 8);                                 // 0x005c2930: lw $a2, 8($s0)
    a0 = 0x192;                                                 // 0x005c2934: addiu $a0, $zero, 0x192
    func_005c43f0();  // 5c43f0                                 // 0x005c2938: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c293c: addiu $a1, $zero, 0x190
    goto label_0x5c2990;                                        // 0x005c2940: b 0x5c2990
    /* nop */                                                   // 0x005c2944: nop 
label_0x5c2948:
    a2 = *(int32_t*)(s0);                                       // 0x005c2948: lw $a2, 0($s0)
    a0 = 0xb2;                                                  // 0x005c294c: addiu $a0, $zero, 0xb2
    func_005c43f0();  // 5c43f0                                 // 0x005c2950: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c2954: addiu $a1, $zero, 0x190
    a2 = *(int32_t*)((s0) + 4);                                 // 0x005c2958: lw $a2, 4($s0)
    a0 = 0x122;                                                 // 0x005c295c: addiu $a0, $zero, 0x122
    func_005c43f0();  // 5c43f0                                 // 0x005c2960: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c2964: addiu $a1, $zero, 0x190
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x005c2968: lw $a2, 0xc($s0)
    a0 = 0x192;                                                 // 0x005c296c: addiu $a0, $zero, 0x192
    func_005c43f0();  // 5c43f0                                 // 0x005c2970: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c2974: addiu $a1, $zero, 0x190
    goto label_0x5c2990;                                        // 0x005c2978: b 0x5c2990
    /* nop */                                                   // 0x005c297c: nop 
label_0x5c2980:
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x005c2980: lw $a2, 0x10($s0)
    a0 = 0x122;                                                 // 0x005c2984: addiu $a0, $zero, 0x122
    func_005c43f0();  // 5c43f0                                 // 0x005c2988: jal 0x5c43f0
    a1 = 0x190;                                                 // 0x005c298c: addiu $a1, $zero, 0x190
label_0x5c2990:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c2990: ld $ra, 0x10($sp)
label_0x5c2994:
    s0 = *(vec128_t*)(sp);                                      // 0x005c2994: lq $s0, 0($sp)
    return;                                                     // 0x005c2998: jr $ra
    sp = sp + 0x20;                                             // 0x005c299c: addiu $sp, $sp, 0x20
}