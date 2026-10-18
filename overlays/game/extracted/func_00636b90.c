/** @category game/entity @status complete @author caprado */
void func_00636b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00636b90: addiu $sp, $sp, -0x20
    a1 = a0 + 4;                                                // 0x00636b94: addiu $a1, $a0, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00636b98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00636b9c: sq $s0, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x00636ba0: lw $v0, 0($a0)
    g_0024afc8 = v0;  // Global at 0x0024afc8 (gp-0x6128)       // 0x00636ba4: sw $v0, -0x6128($gp)
    a0 = 0x49 << 16;                                            // 0x00636ba8: lui $a0, 0x49
    v0 = g_0024afc8;  // Global at 0x0024afc8 (gp-0x6128)       // 0x00636bac: lw $v0, -0x6128($gp)
    a0 = 0x0048ec70;  // a0 + -0x1390                           // 0x00636bb0: addiu $a0, $a0, -0x1390
    func_0018da10();  // 18da10                                 // 0x00636bb4: jal 0x18da10
    a2 = v0 << 5;                                               // 0x00636bb8: sll $a2, $v0, 5
    goto label_0x636c80;                                        // 0x00636bbc: b 0x636c80
    s0 = 0;                                                     // 0x00636bc0: move $s0, $zero
label_0x636bc4:
    v1 = 0x48 << 16;                                            // 0x00636bc4: lui $v1, 0x48
    a0 = a2 << 4;                                               // 0x00636bc8: sll $a0, $a2, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00636bcc: addiu $v1, $v1, -0x42d0
    a0 = a0 + a2;                                               // 0x00636bd0: addu $a0, $a0, $a2
    a0 = a0 << 8;                                               // 0x00636bd4: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x00636bd8: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x00636bdc: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x636c7c;                           // 0x00636be0: beqz $v1, 0x636c7c
    v1 = s0 + 1;                                                // 0x00636be4: addiu $v1, $s0, 1
    a1 = a2 << 1;                                               // 0x00636be8: sll $a1, $a2, 1
    v1 = 0x49 << 16;                                            // 0x00636bec: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x00636bf0: addiu $v1, $v1, -0x190
    a1 = a1 + a2;                                               // 0x00636bf4: addu $a1, $a1, $a2
    a1 = v1 + a1;                                               // 0x00636bf8: addu $a1, $v1, $a1
    v1 = *(uint8_t*)((a1) + 0x280);                             // 0x00636bfc: lbu $v1, 0x280($a1)
    if (v1 != 0) goto label_0x636c78;                           // 0x00636c00: bnez $v1, 0x636c78
    a2 = a1 + 0x280;                                            // 0x00636c04: addiu $a2, $a1, 0x280
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00636c08: lw $v1, 0xbb8($a0)
    v1 = v1 & 0x1f0;                                            // 0x00636c0c: andi $v1, $v1, 0x1f0
    if (v1 != 0) goto label_0x636c78;                           // 0x00636c10: bnez $v1, 0x636c78
    /* nop */                                                   // 0x00636c14: nop 
    a1 = *(uint8_t*)((a1) + 0x282);                             // 0x00636c18: lbu $a1, 0x282($a1)
    v1 = 0x49 << 16;                                            // 0x00636c1c: lui $v1, 0x49
    v1 = 0x0048ec70;  // v1 + -0x1390                           // 0x00636c20: addiu $v1, $v1, -0x1390
    v0 = 1;                                                     // 0x00636c24: addiu $v0, $zero, 1
    a1 = a1 << 5;                                               // 0x00636c28: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x00636c2c: addu $v1, $v1, $a1
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00636c30: lwc1 $f0, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00636c34: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x38) = FPU_F0;  // Store float            // 0x00636c38: swc1 $f0, 0x38($a0)
    FPU_F0 = *(float*)((v1) + 0x14);  // Load float             // 0x00636c3c: lwc1 $f0, 0x14($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00636c40: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x00636c44: swc1 $f0, 0x3c($a0)
    FPU_F0 = *(float*)((v1) + 4);  // Load float                // 0x00636c48: lwc1 $f0, 4($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00636c4c: cvt.s.w $f0, $f0
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00636c50: swc1 $f0, 0x40($a0)
    *(uint16_t*)((a0) + 0x90) = 0;                              // 0x00636c54: sh $zero, 0x90($a0)
    v1 = *(int32_t*)((v1) + 8);                                 // 0x00636c58: lw $v1, 8($v1)
    *(uint16_t*)((a0) + 0x92) = v1;                             // 0x00636c5c: sh $v1, 0x92($a0)
    *(uint16_t*)((a0) + 0x94) = 0;                              // 0x00636c60: sh $zero, 0x94($a0)
    *(uint8_t*)(a2) = v0;                                       // 0x00636c64: sb $v0, 0($a2)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x00636c68: lw $v0, 0xbbc($a0)
    v0 = v0 | 1;                                                // 0x00636c6c: ori $v0, $v0, 1
    func_0063b170();  // 63b170                                 // 0x00636c70: jal 0x63b170
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00636c74: sw $v0, 0xbbc($a0)
label_0x636c78:
    v1 = s0 + 1;                                                // 0x00636c78: addiu $v1, $s0, 1
label_0x636c7c:
    s0 = v1 & 0xff;                                             // 0x00636c7c: andi $s0, $v1, 0xff
label_0x636c80:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00636c80: lw $v1, -0x6124($gp)
    a0 = s0 & 0xff;                                             // 0x00636c84: andi $a0, $s0, 0xff
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00636c88: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x636bc4;                           // 0x00636c8c: bnez $v1, 0x636bc4
    a2 = s0 & 0xff;                                             // 0x00636c90: andi $a2, $s0, 0xff
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00636c94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00636c98: lq $s0, 0($sp)
    return;                                                     // 0x00636c9c: jr $ra
    sp = sp + 0x20;                                             // 0x00636ca0: addiu $sp, $sp, 0x20
}