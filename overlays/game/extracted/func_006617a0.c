void func_006617a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006617a0: addiu $sp, $sp, -0x50
    v0 = 0x30 << 16;                                            // 0x006617a4: lui $v0, 0x30
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006617a8: sd $ra, 0x40($sp)
    at = 0x31 << 16;                                            // 0x006617ac: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006617b0: sq $s3, 0x30($sp)
    v0 = 0x00301100;  // v0 | 0x1100                            // 0x006617b4: ori $v0, $v0, 0x1100
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006617b8: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006617bc: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006617c0: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006617c4: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x006617c8: sq $s0, 0($sp)
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x006617cc: lw $v1, 0x37fc($at)
    s0 = a0;                                                    // 0x006617d0: move $s0, $a0
    *(uint16_t*)((a0) + 0x204) = a1;                            // 0x006617d4: sh $a1, 0x204($a0)
    s1 = v1 + v0;                                               // 0x006617d8: addu $s1, $v1, $v0
    a0 = (int64_t)a1 << 0x30;                                   // 0x006617dc: dsll32 $a0, $a1, 0x10
    func_00661830();  // 661830                                 // 0x006617e0: jal 0x661830
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006617e4: dsra32 $a0, $a0, 0x10
    a0 = s3 & 0xffff;                                           // 0x006617e8: andi $a0, $s3, 0xffff
    v1 = (int64_t)s2 << 0x30;                                   // 0x006617ec: dsll32 $v1, $s2, 0x10
    a0 = s1 + a0;                                               // 0x006617f0: addu $a0, $s1, $a0
    *(uint16_t*)((s0) + 0x23a) = v0;                            // 0x006617f4: sh $v0, 0x23a($s0)
    a0 = *(uint8_t*)(a0);                                       // 0x006617f8: lbu $a0, 0($a0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006617fc: dsra32 $v1, $v1, 0x10
    v1 = v1 + a0;                                               // 0x00661800: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x206) = v1;                            // 0x00661804: sh $v1, 0x206($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00661808: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066180c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00661810: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00661814: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00661818: lq $s0, 0($sp)
    return;                                                     // 0x0066181c: jr $ra
    sp = sp + 0x50;                                             // 0x00661820: addiu $sp, $sp, 0x50
}