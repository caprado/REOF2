/** @category graphics/render @status complete @author caprado */
void func_0068d9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0068d9d0: addiu $sp, $sp, -0x80
    v1 = 0x73 << 16;                                            // 0x0068d9d4: lui $v1, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068d9d8: sd $ra, 0x20($sp)
    v1 = 0x0072d968;  // v1 + -0x2698                           // 0x0068d9dc: addiu $v1, $v1, -0x2698
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068d9e0: sq $s1, 0x10($sp)
    a1 = a0 & 0xff;                                             // 0x0068d9e4: andi $a1, $a0, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0068d9e8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0068d9ec: move $s1, $a0
    a2 = g_0072d968;  // Global at 0x0072d968                   // 0x0068d9f0: ld $a2, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0068d9f4: lwc1 $f0, 8($v1)
    a3 = sp + 0x70;                                             // 0x0068d9f8: addiu $a3, $sp, 0x70
    at = 0x31 << 16;                                            // 0x0068d9fc: lui $at, 0x31
    v1 = a1 << 1;                                               // 0x0068da00: sll $v1, $a1, 1
    *(uint64_t*)(a3) = a2;                                      // 0x0068da04: sd $a2, 0($a3)
    a0 = v1 + a1;                                               // 0x0068da08: addu $a0, $v1, $a1
    v1 = 0x3b << 16;                                            // 0x0068da0c: lui $v1, 0x3b
    a0 = a0 << 5;                                               // 0x0068da10: sll $a0, $a0, 5
    v1 = 0x003b11b0;  // v1 + 0x11b0                            // 0x0068da14: addiu $v1, $v1, 0x11b0
    s0 = v1 + a0;                                               // 0x0068da18: addu $s0, $v1, $a0
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x0068da1c: swc1 $f0, 8($a3)
    v1 = g_003134cd;  // Global at 0x003134cd                   // 0x0068da20: lb $v1, 0x34cd($at)
    if (v1 == a1) goto label_0x68db9c;                          // 0x0068da24: beq $v1, $a1, 0x68db9c
    at = (a1 < 0x10) ? 1 : 0;                                   // 0x0068da28: slti $at, $a1, 0x10
    if (at == 0) goto label_0x68db94;                           // 0x0068da2c: beqz $at, 0x68db94
    /* nop */                                                   // 0x0068da30: nop 
    v1 = *(int32_t*)(s0);                                       // 0x0068da34: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x68db94;                           // 0x0068da38: beqz $v1, 0x68db94
    /* nop */                                                   // 0x0068da3c: nop 
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x0068da40: lwc1 $f0, 4($s0)
    at = 0x31 << 16;                                            // 0x0068da44: lui $at, 0x31
    v1 = 0xff;                                                  // 0x0068da48: addiu $v1, $zero, 0xff
    a2 = 0;                                                     // 0x0068da4c: move $a2, $zero
    *(float*)((at) + 0x3420) = FPU_F0;  // Store float          // 0x0068da50: swc1 $f0, 0x3420($at)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068da54: lwc1 $f0, 8($s0)
    at = 0x31 << 16;                                            // 0x0068da58: lui $at, 0x31
    *(float*)((at) + 0x3424) = FPU_F0;  // Store float          // 0x0068da5c: swc1 $f0, 0x3424($at)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0068da60: lw $v0, 0xc($s0)
    at = 0x31 << 16;                                            // 0x0068da64: lui $at, 0x31
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0068da68: srl $v0, $v0, 0x10
    g_00313428 = v0;  // Global at 0x00313428                   // 0x0068da6c: sb $v0, 0x3428($at)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0068da70: lw $v0, 0xc($s0)
    at = 0x31 << 16;                                            // 0x0068da74: lui $at, 0x31
    v0 = (unsigned)v0 >> 8;                                     // 0x0068da78: srl $v0, $v0, 8
    g_00313429 = v0;  // Global at 0x00313429                   // 0x0068da7c: sb $v0, 0x3429($at)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0068da80: lw $v0, 0xc($s0)
    at = 0x31 << 16;                                            // 0x0068da84: lui $at, 0x31
    g_0031342a = v0;  // Global at 0x0031342a                   // 0x0068da88: sb $v0, 0x342a($at)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0068da8c: lw $v0, 0x10($s0)
    at = 0x31 << 16;                                            // 0x0068da90: lui $at, 0x31
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0068da94: srl $v0, $v0, 0x10
    g_0031349c = v0;  // Global at 0x0031349c                   // 0x0068da98: sb $v0, 0x349c($at)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0068da9c: lw $v0, 0x10($s0)
    at = 0x31 << 16;                                            // 0x0068daa0: lui $at, 0x31
    v0 = (unsigned)v0 >> 8;                                     // 0x0068daa4: srl $v0, $v0, 8
    g_0031349d = v0;  // Global at 0x0031349d                   // 0x0068daa8: sb $v0, 0x349d($at)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0068daac: lw $v0, 0x10($s0)
    at = 0x31 << 16;                                            // 0x0068dab0: lui $at, 0x31
    g_0031349e = v0;  // Global at 0x0031349e                   // 0x0068dab4: sb $v0, 0x349e($at)
    at = 0x31 << 16;                                            // 0x0068dab8: lui $at, 0x31
    g_0031349f = v1;  // Global at 0x0031349f                   // 0x0068dabc: sb $v1, 0x349f($at)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0068dac0: lw $v0, 0x14($s0)
    at = 0x31 << 16;                                            // 0x0068dac4: lui $at, 0x31
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0068dac8: srl $v0, $v0, 0x10
    g_003134a8 = v0;  // Global at 0x003134a8                   // 0x0068dacc: sb $v0, 0x34a8($at)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0068dad0: lw $v0, 0x14($s0)
    at = 0x31 << 16;                                            // 0x0068dad4: lui $at, 0x31
    v0 = (unsigned)v0 >> 8;                                     // 0x0068dad8: srl $v0, $v0, 8
    g_003134a9 = v0;  // Global at 0x003134a9                   // 0x0068dadc: sb $v0, 0x34a9($at)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0068dae0: lw $v0, 0x14($s0)
    at = 0x31 << 16;                                            // 0x0068dae4: lui $at, 0x31
    g_003134aa = v0;  // Global at 0x003134aa                   // 0x0068dae8: sb $v0, 0x34aa($at)
    at = 0x31 << 16;                                            // 0x0068daec: lui $at, 0x31
    g_003134ab = v1;  // Global at 0x003134ab                   // 0x0068daf0: sb $v1, 0x34ab($at)
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x0068daf4: lbu $v0, 0x18($s0)
    at = 0x31 << 16;                                            // 0x0068daf8: lui $at, 0x31
    g_003134dc = v0;  // Global at 0x003134dc                   // 0x0068dafc: sh $v0, 0x34dc($at)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0068db00: lw $v0, 0x18($s0)
    at = 0x31 << 16;                                            // 0x0068db04: lui $at, 0x31
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0068db08: srl $v0, $v0, 0x10
    g_003134de = v0;  // Global at 0x003134de                   // 0x0068db0c: sh $v0, 0x34de($at)
    a0 = *(uint16_t*)((s0) + 0x1c);                             // 0x0068db10: lhu $a0, 0x1c($s0)
    a1 = *(uint16_t*)((s0) + 0x20);                             // 0x0068db14: lhu $a1, 0x20($s0)
    func_00343310();  // 343310                                 // 0x0068db18: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0068db1c: addiu $a3, $sp, 0x30
    a0 = 0x31 << 16;                                            // 0x0068db20: lui $a0, 0x31
    a1 = sp + 0x70;                                             // 0x0068db24: addiu $a1, $sp, 0x70
    a0 = 0x003134d0;  // a0 + 0x34d0                            // 0x0068db28: addiu $a0, $a0, 0x34d0
    func_00191780();  // 191780                                 // 0x0068db2c: jal 0x191780
    a2 = sp + 0x30;                                             // 0x0068db30: addiu $a2, $sp, 0x30
    a0 = 0x31 << 16;                                            // 0x0068db34: lui $a0, 0x31
    a1 = s0 + 0x24;                                             // 0x0068db38: addiu $a1, $s0, 0x24
    a0 = 0x003132ec;  // a0 + 0x32ec                            // 0x0068db3c: addiu $a0, $a0, 0x32ec
    func_00107ab8();  // 107ab8                                 // 0x0068db40: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068db44: addiu $a2, $zero, 0x10
    a0 = 0x31 << 16;                                            // 0x0068db48: lui $a0, 0x31
    a1 = s0 + 0x34;                                             // 0x0068db4c: addiu $a1, $s0, 0x34
    a0 = 0x0031330c;  // a0 + 0x330c                            // 0x0068db50: addiu $a0, $a0, 0x330c
    func_00107ab8();  // 107ab8                                 // 0x0068db54: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068db58: addiu $a2, $zero, 0x10
    a0 = 0x31 << 16;                                            // 0x0068db5c: lui $a0, 0x31
    a1 = s0 + 0x44;                                             // 0x0068db60: addiu $a1, $s0, 0x44
    a0 = 0x003132fc;  // a0 + 0x32fc                            // 0x0068db64: addiu $a0, $a0, 0x32fc
    func_00107ab8();  // 107ab8                                 // 0x0068db68: jal 0x107ab8
    a2 = 0x10;                                                  // 0x0068db6c: addiu $a2, $zero, 0x10
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x0068db70: lw $v1, 0x54($s0)
    at = 0x31 << 16;                                            // 0x0068db74: lui $at, 0x31
    g_0031345c = v1;  // Global at 0x0031345c                   // 0x0068db78: sw $v1, 0x345c($at)
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0068db7c: lw $v1, 0x58($s0)
    at = 0x31 << 16;                                            // 0x0068db80: lui $at, 0x31
    g_00313460 = v1;  // Global at 0x00313460                   // 0x0068db84: sw $v1, 0x3460($at)
    v1 = *(int32_t*)((s0) + 0x5c);                              // 0x0068db88: lw $v1, 0x5c($s0)
    at = 0x31 << 16;                                            // 0x0068db8c: lui $at, 0x31
    g_003134cf = v1;  // Global at 0x003134cf                   // 0x0068db90: sb $v1, 0x34cf($at)
label_0x68db94:
    at = 0x31 << 16;                                            // 0x0068db94: lui $at, 0x31
    g_003134cd = s1;  // Global at 0x003134cd                   // 0x0068db98: sb $s1, 0x34cd($at)
label_0x68db9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068db9c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068dba0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068dba4: lq $s0, 0($sp)
    return;                                                     // 0x0068dba8: jr $ra
    sp = sp + 0x80;                                             // 0x0068dbac: addiu $sp, $sp, 0x80
}