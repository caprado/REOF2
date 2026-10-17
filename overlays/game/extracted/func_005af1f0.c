void func_005af1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005af1f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005af1f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005af1f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005af1fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005af200: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af204: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005af208: move $s2, $a1
    s1 = a2;                                                    // 0x005af20c: move $s1, $a2
    a0 = 1;                                                     // 0x005af210: addiu $a0, $zero, 1
    func_00626f40();  // 626f40                                 // 0x005af214: jal 0x626f40
    *(vec128_t*)(sp) = s0;                                      // 0x005af218: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x5af2bc;                           // 0x005af21c: beqz $v0, 0x5af2bc
    s0 = v0;                                                    // 0x005af220: move $s0, $v0
    a0 = s0;                                                    // 0x005af224: move $a0, $s0
    a1 = 1;                                                     // 0x005af228: addiu $a1, $zero, 1
    func_006279e0();  // 6279e0                                 // 0x005af22c: jal 0x6279e0
    a2 = -1;                                                    // 0x005af230: addiu $a2, $zero, -1
    a2 = *(uint16_t*)((s0) + 0x206);                            // 0x005af234: lhu $a2, 0x206($s0)
    a0 = s0;                                                    // 0x005af238: move $a0, $s0
    func_00564530();  // 564530                                 // 0x005af23c: jal 0x564530
    a1 = sp + 0x58;                                             // 0x005af240: addiu $a1, $sp, 0x58
    v0 = 1;                                                     // 0x005af244: addiu $v0, $zero, 1
    v1 = 0x62 << 16;                                            // 0x005af248: lui $v1, 0x62
    *(uint8_t*)(s0) = v0;                                       // 0x005af24c: sb $v0, 0($s0)
    v1 = 0x00627be0;  // v1 + 0x7be0                            // 0x005af250: addiu $v1, $v1, 0x7be0
    v0 = 0x34 << 16;                                            // 0x005af254: lui $v0, 0x34
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x005af258: sw $v1, 0x14($s0)
    v0 = 0x003463b0;  // v0 + 0x63b0                            // 0x005af25c: addiu $v0, $v0, 0x63b0
    *(uint8_t*)((s0) + 4) = s1;                                 // 0x005af260: sb $s1, 4($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005af264: sw $v0, 0x18($s0)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005af268: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005af26c: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005af270: lwc1 $f0, 8($s2)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x005af274: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x005af278: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x005af27c: swc1 $f0, 0x4c($s0)
    if (s3 == 0) goto label_0x5af29c;                           // 0x005af280: beqz $s3, 0x5af29c
    *(uint32_t*)((s0) + 0x1f0) = 0;                             // 0x005af284: sw $zero, 0x1f0($s0)
    a1 = s3;                                                    // 0x005af288: move $a1, $s3
    func_001912b0();  // 1912b0                                 // 0x005af28c: jal 0x1912b0
    a0 = s0 + 0x50;                                             // 0x005af290: addiu $a0, $s0, 0x50
    v0 = s0 + 0x50;                                             // 0x005af294: addiu $v0, $s0, 0x50
    *(uint32_t*)((s0) + 0x1f0) = v0;                            // 0x005af298: sw $v0, 0x1f0($s0)
label_0x5af29c:
    v0 = 1 << 16;                                               // 0x005af29c: lui $v0, 1
    a0 = s0;                                                    // 0x005af2a0: move $a0, $s0
    v0 = 0x0001a193;  // v0 | 0xa193                            // 0x005af2a4: ori $v0, $v0, 0xa193
    *(uint32_t*)((s0) + 0x200) = v0;                            // 0x005af2a8: sw $v0, 0x200($s0)
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x005af2ac: lw $a1, 0x58($sp)
    a2 = *(int32_t*)((sp) + 0x5c);                              // 0x005af2b0: lw $a2, 0x5c($sp)
    func_00627020();  // 627020                                 // 0x005af2b4: jal 0x627020
    a3 = -0xf;                                                  // 0x005af2b8: addiu $a3, $zero, -0xf
label_0x5af2bc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005af2bc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005af2c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005af2c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af2c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af2cc: lq $s0, 0($sp)
    return;                                                     // 0x005af2d0: jr $ra
    sp = sp + 0x60;                                             // 0x005af2d4: addiu $sp, $sp, 0x60
}