/** @category game/state @status complete @author caprado */
void func_0066e9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066e9b0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0066e9b4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066e9b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066e9bc: sq $s0, 0($sp)
    t1 = *(uint8_t*)(a0);                                       // 0x0066e9c0: lbu $t1, 0($a0)
    a3 = *(uint8_t*)((a0) + 8);                                 // 0x0066e9c4: lbu $a3, 8($a0)
    a2 = *(uint8_t*)((a0) + 0xc);                               // 0x0066e9c8: lbu $a2, 0xc($a0)
    if (t1 != v0) goto label_0x66e9dc;                          // 0x0066e9cc: bne $t1, $v0, 0x66e9dc
    t0 = *(uint8_t*)((a0) + 4);                                 // 0x0066e9d0: lbu $t0, 4($a0)
    at = 0x49 << 16;                                            // 0x0066e9d4: lui $at, 0x49
    t1 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e9d8: lbu $t1, 0x12bd($at)
label_0x66e9dc:
    v1 = t1 << 4;                                               // 0x0066e9dc: sll $v1, $t1, 4
    v0 = 0x48 << 16;                                            // 0x0066e9e0: lui $v0, 0x48
    v1 = v1 + t1;                                               // 0x0066e9e4: addu $v1, $v1, $t1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0066e9e8: addiu $v0, $v0, -0x42d0
    a1 = v1 << 8;                                               // 0x0066e9ec: sll $a1, $v1, 8
    a0 = 1;                                                     // 0x0066e9f0: addiu $a0, $zero, 1
    s0 = v0 + a1;                                               // 0x0066e9f4: addu $s0, $v0, $a1
    v1 = t0 & 0xff;                                             // 0x0066e9f8: andi $v1, $t0, 0xff
    *(uint8_t*)((s0) + 0xad4) = a0;                             // 0x0066e9fc: sb $a0, 0xad4($s0)
    v0 = 0xf1;                                                  // 0x0066ea00: addiu $v0, $zero, 0xf1
    if (v1 == v0) goto label_0x66ea80;                          // 0x0066ea04: beq $v1, $v0, 0x66ea80
    *(uint8_t*)((s0) + 0xad5) = a2;                             // 0x0066ea08: sb $a2, 0xad5($s0)
    v0 = 0xf0;                                                  // 0x0066ea0c: addiu $v0, $zero, 0xf0
    if (v1 == v0) goto label_0x66ea20;                          // 0x0066ea10: beq $v1, $v0, 0x66ea20
    v0 = a3 & 0xff;                                             // 0x0066ea14: andi $v0, $a3, 0xff
    goto label_0x66ea90;                                        // 0x0066ea18: b 0x66ea90
    v0 = t1 << 1;                                               // 0x0066ea1c: sll $v0, $t1, 1
label_0x66ea20:
    v1 = 0x49 << 16;                                            // 0x0066ea20: lui $v1, 0x49
    a1 = v0 << 5;                                               // 0x0066ea24: sll $a1, $v0, 5
    v1 = 0x0048ec70;  // v1 + -0x1390                           // 0x0066ea28: addiu $v1, $v1, -0x1390
    v1 = v1 + a1;                                               // 0x0066ea2c: addu $v1, $v1, $a1
    v0 = 0x49 << 16;                                            // 0x0066ea30: lui $v0, 0x49
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0066ea34: lwc1 $f0, 0($v1)
    v0 = 0x0048ec84;  // v0 + -0x137c                           // 0x0066ea38: addiu $v0, $v0, -0x137c
    a0 = v0 + a1;                                               // 0x0066ea3c: addu $a0, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x0066ea40: lui $v0, 0x49
    v0 = 0x0048ec74;  // v0 + -0x138c                           // 0x0066ea44: addiu $v0, $v0, -0x138c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ea48: cvt.s.w $f0, $f0
    v1 = v0 + a1;                                               // 0x0066ea4c: addu $v1, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x0066ea50: lui $v0, 0x49
    v0 = 0x0048ec78;  // v0 + -0x1388                           // 0x0066ea54: addiu $v0, $v0, -0x1388
    v0 = v0 + a1;                                               // 0x0066ea58: addu $v0, $v0, $a1
    *(float*)((s0) + 0xabc) = FPU_F0;  // Store float           // 0x0066ea5c: swc1 $f0, 0xabc($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0066ea60: lwc1 $f0, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ea64: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xac0) = FPU_F0;  // Store float           // 0x0066ea68: swc1 $f0, 0xac0($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0066ea6c: lwc1 $f0, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066ea70: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x0066ea74: swc1 $f0, 0xac4($s0)
    v0 = *(int16_t*)(v0);                                       // 0x0066ea78: lh $v0, 0($v0)
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x0066ea7c: sw $v0, 0xac8($s0)
label_0x66ea80:
    func_00601ab0();  // 601ab0                                 // 0x0066ea80: jal 0x601ab0
    a0 = s0;                                                    // 0x0066ea84: move $a0, $s0
    goto label_0x66eac4;                                        // 0x0066ea88: b 0x66eac4
    /* nop */                                                   // 0x0066ea8c: nop 
label_0x66ea90:
    v1 = 0x49 << 16;                                            // 0x0066ea90: lui $v1, 0x49
    a1 = v0 + t1;                                               // 0x0066ea94: addu $a1, $v0, $t1
    v1 = 0x004900f0;  // v1 + 0xf0                              // 0x0066ea98: addiu $v1, $v1, 0xf0
    v0 = 0x49 << 16;                                            // 0x0066ea9c: lui $v0, 0x49
    a0 = v1 + a1;                                               // 0x0066eaa0: addu $a0, $v1, $a1
    v0 = 0x004900f1;  // v0 + 0xf1                              // 0x0066eaa4: addiu $v0, $v0, 0xf1
    *(uint8_t*)(a0) = 0;                                        // 0x0066eaa8: sb $zero, 0($a0)
    v1 = v0 + a1;                                               // 0x0066eaac: addu $v1, $v0, $a1
    v0 = 0x49 << 16;                                            // 0x0066eab0: lui $v0, 0x49
    *(uint8_t*)(v1) = t0;                                       // 0x0066eab4: sb $t0, 0($v1)
    v0 = 0x004900f2;  // v0 + 0xf2                              // 0x0066eab8: addiu $v0, $v0, 0xf2
    v0 = v0 + a1;                                               // 0x0066eabc: addu $v0, $v0, $a1
    *(uint8_t*)(v0) = a3;                                       // 0x0066eac0: sb $a3, 0($v0)
label_0x66eac4:
    at = 0x49 << 16;                                            // 0x0066eac4: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0066eac8: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066eacc: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x66eae0;                          // 0x0066ead0: bne $v1, $v0, 0x66eae0
    v0 = 1;                                                     // 0x0066ead4: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x0066ead8: lui $at, 0x49
    g_00491290 = v0;  // Global at 0x00491290                   // 0x0066eadc: sb $v0, 0x1290($at)
label_0x66eae0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066eae0: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x0066eae4: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x0066eae8: lq $s0, 0($sp)
    return;                                                     // 0x0066eaec: jr $ra
    sp = sp + 0x20;                                             // 0x0066eaf0: addiu $sp, $sp, 0x20
}