/** @category game/physics @status complete @author caprado */
void func_005a6710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x005a6710: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a6714: sd $ra, 0x20($sp)
    a1 = sp + 0x70;                                             // 0x005a6718: addiu $a1, $sp, 0x70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a671c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a6720: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a6724: move $s1, $a0
    func_0063a8e0();  // 63a8e0                                 // 0x005a6728: jal 0x63a8e0
    s0 = 0xff;                                                  // 0x005a672c: daddiu $s0, $zero, 0xff
    v1 = v0 & 0xff;                                             // 0x005a6730: andi $v1, $v0, 0xff
    v0 = 1;                                                     // 0x005a6734: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5a6844;                          // 0x005a6738: bne $v1, $v0, 0x5a6844
    a0 = sp + 0x70;                                             // 0x005a673c: addiu $a0, $sp, 0x70
    a1 = sp + 0x30;                                             // 0x005a6740: addiu $a1, $sp, 0x30
    func_005f2be0();  // 5f2be0                                 // 0x005a6744: jal 0x5f2be0
    a2 = 0xff;                                                  // 0x005a6748: addiu $a2, $zero, 0xff
    v0 = 0x3f80 << 16;                                          // 0x005a674c: lui $v0, 0x3f80
    a0 = sp + 0x80;                                             // 0x005a6750: addiu $a0, $sp, 0x80
    *(uint32_t*)((sp) + 0x94) = v0;                             // 0x005a6754: sw $v0, 0x94($sp)
    a1 = sp + 0x90;                                             // 0x005a6758: addiu $a1, $sp, 0x90
    a2 = sp + 0x30;                                             // 0x005a675c: addiu $a2, $sp, 0x30
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x005a6760: sw $zero, 0x90($sp)
    func_00191780();  // 191780                                 // 0x005a6764: jal 0x191780
    *(uint32_t*)((sp) + 0x98) = 0;                              // 0x005a6768: sw $zero, 0x98($sp)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x005a676c: lwc1 $f0, 0x80($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005a6770: mtc1 $zero, $f1
    /* nop */                                                   // 0x005a6774: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005a6778: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x5a678c;                         // 0x005a677c: bc1f 0x5a678c
    /* nop */                                                   // 0x005a6780: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x005a6784: lwc1 $f0, -0x7fb0($gp)
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x005a6788: swc1 $f0, 0x80($sp)
label_0x5a678c:
    FPU_F13 = *(float*)((sp) + 0x88);  // Load float            // 0x005a678c: lwc1 $f13, 0x88($sp)
    func_00191f30();  // 191f30                                 // 0x005a6790: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x80);  // Load float            // 0x005a6794: lwc1 $f12, 0x80($sp)
    func_00191ca0();  // 191ca0                                 // 0x005a6798: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x005a679c: mov.s $f12, $f0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005a67a0: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005a67a4: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a67a8: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x005a67ac: subu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a67b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a67b4: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a67b8: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a67bc: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a67c0: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a67c4: cvt.w.s $f0, $f0
    a1 = 0;                                                     // 0x005a67c8: move $a1, $zero
    v1 = 0x002497d0;  // gp-0x7920                              // 0x005a67cc: addiu $v1, $gp, -0x7920
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a67d0: mfc1 $v0, $f0
    /* nop */                                                   // 0x005a67d4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a67d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a67dc: dsra32 $v0, $v0, 0x10
    goto label_0x5a6800;                                        // 0x005a67e0: b 0x5a6800
    a0 = v0 & 0xffff;                                           // 0x005a67e4: andi $a0, $v0, 0xffff
label_0x5a67e8:
    v0 = v1 + v0;                                               // 0x005a67e8: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x005a67ec: lhu $v0, 0($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005a67f0: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5a680c;                           // 0x005a67f4: bnez $v0, 0x5a680c
    /* nop */                                                   // 0x005a67f8: nop 
    a1 = a1 + 1;                                                // 0x005a67fc: addiu $a1, $a1, 1
label_0x5a6800:
    v0 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x005a6800: sltiu $v0, $a1, 2
    if (v0 != 0) goto label_0x5a67e8;                           // 0x005a6804: bnez $v0, 0x5a67e8
    v0 = a1 << 1;                                               // 0x005a6808: sll $v0, $a1, 1
label_0x5a680c:
    v1 = 2;                                                     // 0x005a680c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a6840;                          // 0x005a6810: beq $a1, $v1, 0x5a6840
    v0 = 1;                                                     // 0x005a6814: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x5a6838;                          // 0x005a6818: beq $a1, $v0, 0x5a6838
    /* nop */                                                   // 0x005a681c: nop 
    if (a1 == 0) goto label_0x5a6830;                           // 0x005a6820: beqz $a1, 0x5a6830
    /* nop */                                                   // 0x005a6824: nop 
    goto label_0x5a6848;                                        // 0x005a6828: b 0x5a6848
    v0 = s0;                                                    // 0x005a682c: move $v0, $s0
label_0x5a6830:
    goto label_0x5a6844;                                        // 0x005a6830: b 0x5a6844
    s0 = v1 & 0xff;                                             // 0x005a6834: andi $s0, $v1, 0xff
label_0x5a6838:
    goto label_0x5a6844;                                        // 0x005a6838: b 0x5a6844
    s0 = 0;                                                     // 0x005a683c: move $s0, $zero
label_0x5a6840:
    s0 = 1;                                                     // 0x005a6840: daddiu $s0, $zero, 1
label_0x5a6844:
    v0 = s0;                                                    // 0x005a6844: move $v0, $s0
label_0x5a6848:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a6848: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a684c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a6850: lq $s0, 0($sp)
    return;                                                     // 0x005a6854: jr $ra
    sp = sp + 0xa0;                                             // 0x005a6858: addiu $sp, $sp, 0xa0
}