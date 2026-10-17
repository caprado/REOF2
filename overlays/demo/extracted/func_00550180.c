void func_00550180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00550180: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x00550184: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00550188: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055018c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550190: sq $s0, 0($sp)
    if (a1 == v1) goto label_0x5501ec;                          // 0x00550194: beq $a1, $v1, 0x5501ec
    s1 = a0;                                                    // 0x00550198: move $s1, $a0
    if (a1 == 0) goto label_0x5501ac;                           // 0x0055019c: beqz $a1, 0x5501ac
    at = 0x57 << 16;                                            // 0x005501a0: lui $at, 0x57
    goto label_0x5502ec;                                        // 0x005501a4: b 0x5502ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005501a8: ld $ra, 0x20($sp)
label_0x5501ac:
    v0 = 0x57 << 16;                                            // 0x005501ac: lui $v0, 0x57
    a0 = g_00568960;  // Global at 0x00568960                   // 0x005501b0: lbu $a0, -0x76a0($at)
    v0 = 0x00568970;  // v0 + -0x7690                           // 0x005501b4: addiu $v0, $v0, -0x7690
    v1 = g_00568970;  // Global at 0x00568970                   // 0x005501b8: lq $v1, 0($v0)
    FPU_F0 = *(float*)((v0) + 0x10);  // Load float             // 0x005501bc: lwc1 $f0, 0x10($v0)
    a1 = sp + 0x30;                                             // 0x005501c0: addiu $a1, $sp, 0x30
    a0 = a0 << 2;                                               // 0x005501c4: sll $a0, $a0, 2
    a0 = a0 + s1;                                               // 0x005501c8: addu $a0, $a0, $s1
    v0 = -1;                                                    // 0x005501cc: addiu $v0, $zero, -1
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x005501d0: lw $a0, 0x10($a0)
    *(vec128_t*)(a1) = v1;                                      // 0x005501d4: sq $v1, 0($a1)
    *(float*)((a1) + 0x10) = FPU_F0;  // Store float            // 0x005501d8: swc1 $f0, 0x10($a1)
    func_005500e0();  // 5500e0                                 // 0x005501dc: jal 0x5500e0
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x005501e0: sw $v0, 0x38($sp)
    goto label_0x5502e8;                                        // 0x005501e4: b 0x5502e8
    /* nop */                                                   // 0x005501e8: nop 
label_0x5501ec:
    at = 0x57 << 16;                                            // 0x005501ec: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x005501f0: lui $a2, 0x57
    v0 = g_00568961;  // Global at 0x00568961                   // 0x005501f4: lbu $v0, -0x769f($at)
    a2 = 0x00568984;  // a2 + -0x767c                           // 0x005501f8: addiu $a2, $a2, -0x767c
    a1 = sp + 0x30;                                             // 0x005501fc: addiu $a1, $sp, 0x30
    v1 = 5;                                                     // 0x00550200: addiu $v1, $zero, 5
    v0 = v0 << 2;                                               // 0x00550204: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x00550208: addu $v0, $v0, $s1
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x0055020c: lw $a0, 0x10($v0)
label_0x550210:
    v0 = *(int32_t*)(a2);                                       // 0x00550210: lw $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x00550214: addiu $v1, $v1, -1
    *(uint32_t*)(a1) = v0;                                      // 0x00550218: sw $v0, 0($a1)
    a2 = a2 + 4;                                                // 0x0055021c: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x00550220: addiu $a1, $a1, 4
    if (v1 > 0) goto label_0x550210;                            // 0x00550224: bgtz $v1, 0x550210
    /* nop */                                                   // 0x00550228: nop 
    v0 = 0xff55 << 16;                                          // 0x0055022c: lui $v0, 0xff55
    s0 = sp + 0x38;                                             // 0x00550230: addiu $s0, $sp, 0x38
    v0 = 0xff555555;  // v0 | 0x5555                            // 0x00550234: ori $v0, $v0, 0x5555
    a1 = sp + 0x30;                                             // 0x00550238: addiu $a1, $sp, 0x30
    func_005500e0();  // 5500e0                                 // 0x0055023c: jal 0x5500e0
    *(uint32_t*)(s0) = v0;                                      // 0x00550240: sw $v0, 0($s0)
    at = 0x57 << 16;                                            // 0x00550244: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x00550248: lui $a2, 0x57
    v0 = g_00568962;  // Global at 0x00568962                   // 0x0055024c: lbu $v0, -0x769e($at)
    a2 = 0x00568998;  // a2 + -0x7668                           // 0x00550250: addiu $a2, $a2, -0x7668
    a1 = sp + 0x30;                                             // 0x00550254: addiu $a1, $sp, 0x30
    v1 = 5;                                                     // 0x00550258: addiu $v1, $zero, 5
    v0 = v0 << 2;                                               // 0x0055025c: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x00550260: addu $v0, $v0, $s1
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x00550264: lw $a0, 0x10($v0)
label_0x550268:
    v0 = *(int32_t*)(a2);                                       // 0x00550268: lw $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x0055026c: addiu $v1, $v1, -1
    *(uint32_t*)(a1) = v0;                                      // 0x00550270: sw $v0, 0($a1)
    a2 = a2 + 4;                                                // 0x00550274: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x00550278: addiu $a1, $a1, 4
    if (v1 > 0) goto label_0x550268;                            // 0x0055027c: bgtz $v1, 0x550268
    /* nop */                                                   // 0x00550280: nop 
    v0 = 0xffcc << 16;                                          // 0x00550284: lui $v0, 0xffcc
    a1 = sp + 0x30;                                             // 0x00550288: addiu $a1, $sp, 0x30
    v0 = 0xffcccccc;  // v0 | 0xcccc                            // 0x0055028c: ori $v0, $v0, 0xcccc
    func_005500e0();  // 5500e0                                 // 0x00550290: jal 0x5500e0
    *(uint32_t*)(s0) = v0;                                      // 0x00550294: sw $v0, 0($s0)
    at = 0x57 << 16;                                            // 0x00550298: lui $at, 0x57
    a2 = 0x57 << 16;                                            // 0x0055029c: lui $a2, 0x57
    v0 = g_00568963;  // Global at 0x00568963                   // 0x005502a0: lbu $v0, -0x769d($at)
    a2 = 0x005689ac;  // a2 + -0x7654                           // 0x005502a4: addiu $a2, $a2, -0x7654
    a1 = sp + 0x30;                                             // 0x005502a8: addiu $a1, $sp, 0x30
    v1 = 5;                                                     // 0x005502ac: addiu $v1, $zero, 5
    v0 = v0 << 2;                                               // 0x005502b0: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x005502b4: addu $v0, $v0, $s1
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x005502b8: lw $a0, 0x10($v0)
label_0x5502bc:
    v0 = *(int32_t*)(a2);                                       // 0x005502bc: lw $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x005502c0: addiu $v1, $v1, -1
    *(uint32_t*)(a1) = v0;                                      // 0x005502c4: sw $v0, 0($a1)
    a2 = a2 + 4;                                                // 0x005502c8: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x005502cc: addiu $a1, $a1, 4
    if (v1 > 0) goto label_0x5502bc;                            // 0x005502d0: bgtz $v1, 0x5502bc
    /* nop */                                                   // 0x005502d4: nop 
    v0 = -1;                                                    // 0x005502d8: addiu $v0, $zero, -1
    a1 = sp + 0x30;                                             // 0x005502dc: addiu $a1, $sp, 0x30
    func_005500e0();  // 5500e0                                 // 0x005502e0: jal 0x5500e0
    *(uint32_t*)(s0) = v0;                                      // 0x005502e4: sw $v0, 0($s0)
label_0x5502e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005502e8: ld $ra, 0x20($sp)
label_0x5502ec:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005502ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005502f0: lq $s0, 0($sp)
    return;                                                     // 0x005502f4: jr $ra
    sp = sp + 0x50;                                             // 0x005502f8: addiu $sp, $sp, 0x50
}