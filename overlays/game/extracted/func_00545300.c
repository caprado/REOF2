void func_00545300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00545300: addiu $sp, $sp, -0x80
    v0 = 0x39 << 16;                                            // 0x00545304: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00545308: sd $ra, 0x20($sp)
    v0 = 0x00397b5c;  // v0 + 0x7b5c                            // 0x0054530c: addiu $v0, $v0, 0x7b5c
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545310: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545314: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00545318: move $s1, $a0
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x0054531c: lw $a1, 0x24($a0)
    a0 = *(uint8_t*)((a1) + 0xc8c);                             // 0x00545320: lbu $a0, 0xc8c($a1)
    v1 = a0 << 4;                                               // 0x00545324: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00545328: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0054532c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545330: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x00545334: lw $s0, 0($v0)
    if (s0 == 0) goto label_0x5453f4;                           // 0x00545338: beqz $s0, 0x5453f4
    v0 = s0;                                                    // 0x0054533c: move $v0, $s0
    a1 = *(uint16_t*)((a1) + 0xcb8);                            // 0x00545340: lhu $a1, 0xcb8($a1)
    v0 = 0x72 << 16;                                            // 0x00545344: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00545348: addiu $v0, $v0, 0x6f90
    a0 = sp + 0x70;                                             // 0x0054534c: addiu $a0, $sp, 0x70
    a2 = s0 + 0x1c0;                                            // 0x00545350: addiu $a2, $s0, 0x1c0
    v1 = a1 << 4;                                               // 0x00545354: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00545358: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054535c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545360: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x00545364: jal 0x191780
    a1 = v0 + 0x38;                                             // 0x00545368: addiu $a1, $v0, 0x38
    FPU_F3 = *(float*)((s0) + 0x200);  // Load float            // 0x0054536c: lwc1 $f3, 0x200($s0)
    a0 = sp + 0x30;                                             // 0x00545370: addiu $a0, $sp, 0x30
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x00545374: lwc1 $f2, 0x70($sp)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x00545378: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x0054537c: lwc1 $f0, 0x78($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x00545380: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x70) = FPU_F2;  // Store float            // 0x00545384: swc1 $f2, 0x70($sp)
    FPU_F2 = *(float*)((s0) + 0x204);  // Load float            // 0x00545388: lwc1 $f2, 0x204($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0054538c: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x74) = FPU_F1;  // Store float            // 0x00545390: swc1 $f1, 0x74($sp)
    FPU_F1 = *(float*)((s0) + 0x208);  // Load float            // 0x00545394: lwc1 $f1, 0x208($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00545398: add.s $f0, $f0, $f1
    func_0018fba0();  // 18fba0                                 // 0x0054539c: jal 0x18fba0
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x005453a0: swc1 $f0, 0x78($sp)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x005453a4: lwc1 $f12, -0x7e9c($gp)
    func_0018ff50();  // 18ff50                                 // 0x005453a8: jal 0x18ff50
    a0 = sp + 0x30;                                             // 0x005453ac: addiu $a0, $sp, 0x30
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x005453b0: lwc1 $f12, -0x7fb8($gp)
    func_0018feb0();  // 18feb0                                 // 0x005453b4: jal 0x18feb0
    a0 = sp + 0x30;                                             // 0x005453b8: addiu $a0, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x005453bc: addiu $a0, $sp, 0x30
    func_00191190();  // 191190                                 // 0x005453c0: jal 0x191190
    a1 = s0 + 0x1c0;                                            // 0x005453c4: addiu $a1, $s0, 0x1c0
    a0 = s1 + 0x50;                                             // 0x005453c8: addiu $a0, $s1, 0x50
    func_001912b0();  // 1912b0                                 // 0x005453cc: jal 0x1912b0
    a1 = sp + 0x30;                                             // 0x005453d0: addiu $a1, $sp, 0x30
    v0 = sp + 0x70;                                             // 0x005453d4: addiu $v0, $sp, 0x70
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x005453d8: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x005453dc: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005453e0: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0x44) = FPU_F2;  // Store float            // 0x005453e4: swc1 $f2, 0x44($s1)
    *(float*)((s1) + 0x48) = FPU_F1;  // Store float            // 0x005453e8: swc1 $f1, 0x48($s1)
    *(float*)((s1) + 0x4c) = FPU_F0;  // Store float            // 0x005453ec: swc1 $f0, 0x4c($s1)
    v0 = s0;                                                    // 0x005453f0: move $v0, $s0
label_0x5453f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005453f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005453f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005453fc: lq $s0, 0($sp)
    return;                                                     // 0x00545400: jr $ra
    sp = sp + 0x80;                                             // 0x00545404: addiu $sp, $sp, 0x80
}