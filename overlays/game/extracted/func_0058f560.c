void func_0058f560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0058f560: addiu $sp, $sp, -0x60
    a2 = 0x72 << 16;                                            // 0x0058f564: lui $a2, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x0058f568: sd $ra, 0($sp)
    a2 = 0x007188c0;  // a2 + -0x7740                           // 0x0058f56c: addiu $a2, $a2, -0x7740
    t0 = sp + 0x30;                                             // 0x0058f570: addiu $t0, $sp, 0x30
    v1 = 2;                                                     // 0x0058f574: addiu $v1, $zero, 2
label_0x58f578:
    v0 = *(vec128_t*)(a2);                                      // 0x0058f578: lq $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x0058f57c: addiu $v1, $v1, -1
    *(vec128_t*)(t0) = v0;                                      // 0x0058f580: sq $v0, 0($t0)
    a2 = a2 + 0x10;                                             // 0x0058f584: addiu $a2, $a2, 0x10
    t0 = t0 + 0x10;                                             // 0x0058f588: addiu $t0, $t0, 0x10
    if (v1 > 0) goto label_0x58f578;                            // 0x0058f58c: bgtz $v1, 0x58f578
    /* nop */                                                   // 0x0058f590: nop 
    a3 = *(int64_t*)(a2);                                       // 0x0058f594: ld $a3, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0058f598: lwc1 $f0, 8($a2)
    v0 = (int64_t)a0 << 0x38;                                   // 0x0058f59c: dsll32 $v0, $a0, 0x18
    v1 = 0x002497b8;  // gp-0x7938                              // 0x0058f5a0: addiu $v1, $gp, -0x7938
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058f5a4: dsra32 $v0, $v0, 0x18
    t3 = sp + 0x14;                                             // 0x0058f5a8: addiu $t3, $sp, 0x14
    t1 = sp + 0x16;                                             // 0x0058f5ac: addiu $t1, $sp, 0x16
    t2 = sp + 0x1c;                                             // 0x0058f5b0: addiu $t2, $sp, 0x1c
    a2 = v0 << 1;                                               // 0x0058f5b4: sll $a2, $v0, 1
    *(uint64_t*)(t0) = a3;                                      // 0x0058f5b8: sd $a3, 0($t0)
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x0058f5bc: swc1 $f0, 8($t0)
    a0 = v1 + a2;                                               // 0x0058f5c0: addu $a0, $v1, $a2
    a3 = *(int8_t*)(a0);                                        // 0x0058f5c4: lb $a3, 0($a0)
    v0 = 0x002497b9;  // gp-0x7937                              // 0x0058f5c8: addiu $v0, $gp, -0x7937
    v1 = v0 + a2;                                               // 0x0058f5cc: addu $v1, $v0, $a2
    t0 = sp + 0x1e;                                             // 0x0058f5d0: addiu $t0, $sp, 0x1e
    v0 = (int64_t)a1 << 0x38;                                   // 0x0058f5d4: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058f5d8: dsra32 $v0, $v0, 0x18
    a1 = 0;                                                     // 0x0058f5dc: move $a1, $zero
    v0 = v0 << 2;                                               // 0x0058f5e0: sll $v0, $v0, 2
    a2 = v0 + sp;                                               // 0x0058f5e4: addu $a2, $v0, $sp
    *(uint16_t*)((sp) + 0x10) = a3;                             // 0x0058f5e8: sh $a3, 0x10($sp)
    v0 = 0xc0ff << 16;                                          // 0x0058f5ec: lui $v0, 0xc0ff
    v1 = *(int8_t*)(v1);                                        // 0x0058f5f0: lb $v1, 0($v1)
    v0 = 0xc0ffffff;  // v0 | 0xffff                            // 0x0058f5f4: ori $v0, $v0, 0xffff
    a0 = 0x6c;                                                  // 0x0058f5f8: addiu $a0, $zero, 0x6c
    *(uint16_t*)((sp) + 0x12) = v1;                             // 0x0058f5fc: sh $v1, 0x12($sp)
    v1 = *(uint8_t*)((a2) + 0x32);                              // 0x0058f600: lbu $v1, 0x32($a2)
    *(uint16_t*)(t3) = v1;                                      // 0x0058f604: sh $v1, 0($t3)
    v1 = *(uint8_t*)((a2) + 0x33);                              // 0x0058f608: lbu $v1, 0x33($a2)
    *(uint16_t*)(t1) = v1;                                      // 0x0058f60c: sh $v1, 0($t1)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x0058f610: sw $v0, 0x18($sp)
    v0 = *(uint8_t*)((a2) + 0x30);                              // 0x0058f614: lbu $v0, 0x30($a2)
    *(uint16_t*)(t2) = v0;                                      // 0x0058f618: sh $v0, 0($t2)
    v0 = *(uint8_t*)((a2) + 0x31);                              // 0x0058f61c: lbu $v0, 0x31($a2)
    *(uint16_t*)(t0) = v0;                                      // 0x0058f620: sh $v0, 0($t0)
    v1 = *(int16_t*)(t2);                                       // 0x0058f624: lh $v1, 0($t2)
    v0 = *(int16_t*)(t3);                                       // 0x0058f628: lh $v0, 0($t3)
    v0 = v1 + v0;                                               // 0x0058f62c: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0058f630: addiu $v0, $v0, -1
    *(uint16_t*)((sp) + 0x20) = v0;                             // 0x0058f634: sh $v0, 0x20($sp)
    v1 = *(int16_t*)(t0);                                       // 0x0058f638: lh $v1, 0($t0)
    v0 = *(int16_t*)(t1);                                       // 0x0058f63c: lh $v0, 0($t1)
    v0 = v1 + v0;                                               // 0x0058f640: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0058f644: addiu $v0, $v0, -1
    func_001aefd0();  // 1aefd0                                 // 0x0058f648: jal 0x1aefd0
    *(uint16_t*)((sp) + 0x22) = v0;                             // 0x0058f64c: sh $v0, 0x22($sp)
    a0 = 0x63;                                                  // 0x0058f650: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0058f654: jal 0x1aefd0
    a1 = 0;                                                     // 0x0058f658: move $a1, $zero
    func_001ab230();  // 1ab230                                 // 0x0058f65c: jal 0x1ab230
    a0 = sp + 0x10;                                             // 0x0058f660: addiu $a0, $sp, 0x10
    a0 = 0x63;                                                  // 0x0058f664: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0058f668: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x0058f66c: lui $a1, 1
    a0 = 0x6c;                                                  // 0x0058f670: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0058f674: jal 0x1aefd0
    a1 = 1;                                                     // 0x0058f678: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x0058f67c: ld $ra, 0($sp)
    return;                                                     // 0x0058f680: jr $ra
    sp = sp + 0x60;                                             // 0x0058f684: addiu $sp, $sp, 0x60
}