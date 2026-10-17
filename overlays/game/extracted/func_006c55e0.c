void func_006c55e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c55e0: addiu $sp, $sp, -0x60
    a0 = 0xd;                                                   // 0x006c55e4: addiu $a0, $zero, 0xd
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c55e8: sd $ra, 0x40($sp)
    a1 = 0;                                                     // 0x006c55ec: move $a1, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c55f0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c55f4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c55f8: sq $s1, 0x10($sp)
    func_001aefd0();  // 1aefd0                                 // 0x006c55fc: jal 0x1aefd0
    *(vec128_t*)(sp) = s0;                                      // 0x006c5600: sq $s0, 0($sp)
    a0 = 0x5f;                                                  // 0x006c5604: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x006c5608: jal 0x1aefd0
    a1 = 5;                                                     // 0x006c560c: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x006c5610: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x006c5614: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c5618: move $a1, $zero
    a0 = 0x6c;                                                  // 0x006c561c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c5620: jal 0x1aefd0
    a1 = 0;                                                     // 0x006c5624: move $a1, $zero
    a0 = 4;                                                     // 0x006c5628: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x006c562c: jal 0x1aea70
    a1 = 5;                                                     // 0x006c5630: addiu $a1, $zero, 5
    *(uint16_t*)((sp) + 0x50) = 0;                              // 0x006c5634: sh $zero, 0x50($sp)
    s3 = sp + 0x52;                                             // 0x006c5638: addiu $s3, $sp, 0x52
    *(uint16_t*)(s3) = 0;                                       // 0x006c563c: sh $zero, 0($s3)
    s2 = sp + 0x54;                                             // 0x006c5640: addiu $s2, $sp, 0x54
    v0 = 0x280;                                                 // 0x006c5644: addiu $v0, $zero, 0x280
    s1 = sp + 0x56;                                             // 0x006c5648: addiu $s1, $sp, 0x56
    *(uint16_t*)(s2) = v0;                                      // 0x006c564c: sh $v0, 0($s2)
    s0 = sp + 0x58;                                             // 0x006c5650: addiu $s0, $sp, 0x58
    v0 = 0x10;                                                  // 0x006c5654: addiu $v0, $zero, 0x10
    a0 = sp + 0x50;                                             // 0x006c5658: addiu $a0, $sp, 0x50
    *(uint16_t*)(s1) = v0;                                      // 0x006c565c: sh $v0, 0($s1)
    v0 = 0xff00 << 16;                                          // 0x006c5660: lui $v0, 0xff00
    func_001ab530();  // 1ab530                                 // 0x006c5664: jal 0x1ab530
    *(uint32_t*)(s0) = v0;                                      // 0x006c5668: sw $v0, 0($s0)
    *(uint16_t*)((sp) + 0x50) = 0;                              // 0x006c566c: sh $zero, 0x50($sp)
    v0 = 0x1b0;                                                 // 0x006c5670: addiu $v0, $zero, 0x1b0
    *(uint16_t*)(s3) = v0;                                      // 0x006c5674: sh $v0, 0($s3)
    a0 = sp + 0x50;                                             // 0x006c5678: addiu $a0, $sp, 0x50
    v0 = 0x280;                                                 // 0x006c567c: addiu $v0, $zero, 0x280
    *(uint16_t*)(s2) = v0;                                      // 0x006c5680: sh $v0, 0($s2)
    v0 = 0x1c0;                                                 // 0x006c5684: addiu $v0, $zero, 0x1c0
    *(uint16_t*)(s1) = v0;                                      // 0x006c5688: sh $v0, 0($s1)
    v0 = 0xff00 << 16;                                          // 0x006c568c: lui $v0, 0xff00
    func_001ab530();  // 1ab530                                 // 0x006c5690: jal 0x1ab530
    *(uint32_t*)(s0) = v0;                                      // 0x006c5694: sw $v0, 0($s0)
    *(uint16_t*)((sp) + 0x50) = 0;                              // 0x006c5698: sh $zero, 0x50($sp)
    v0 = 0x10;                                                  // 0x006c569c: addiu $v0, $zero, 0x10
    *(uint16_t*)(s3) = 0;                                       // 0x006c56a0: sh $zero, 0($s3)
    v1 = 0x1c0;                                                 // 0x006c56a4: addiu $v1, $zero, 0x1c0
    *(uint16_t*)(s2) = v0;                                      // 0x006c56a8: sh $v0, 0($s2)
    a0 = sp + 0x50;                                             // 0x006c56ac: addiu $a0, $sp, 0x50
    v0 = 0xff00 << 16;                                          // 0x006c56b0: lui $v0, 0xff00
    *(uint16_t*)(s1) = v1;                                      // 0x006c56b4: sh $v1, 0($s1)
    func_001ab530();  // 1ab530                                 // 0x006c56b8: jal 0x1ab530
    *(uint32_t*)(s0) = v0;                                      // 0x006c56bc: sw $v0, 0($s0)
    v0 = 0x270;                                                 // 0x006c56c0: addiu $v0, $zero, 0x270
    a0 = 0x280;                                                 // 0x006c56c4: addiu $a0, $zero, 0x280
    *(uint16_t*)((sp) + 0x50) = v0;                             // 0x006c56c8: sh $v0, 0x50($sp)
    v1 = 0x1c0;                                                 // 0x006c56cc: addiu $v1, $zero, 0x1c0
    *(uint16_t*)(s3) = 0;                                       // 0x006c56d0: sh $zero, 0($s3)
    v0 = 0xff00 << 16;                                          // 0x006c56d4: lui $v0, 0xff00
    *(uint16_t*)(s2) = a0;                                      // 0x006c56d8: sh $a0, 0($s2)
    *(uint16_t*)(s1) = v1;                                      // 0x006c56dc: sh $v1, 0($s1)
    a0 = sp + 0x50;                                             // 0x006c56e0: addiu $a0, $sp, 0x50
    func_001ab530();  // 1ab530                                 // 0x006c56e4: jal 0x1ab530
    *(uint32_t*)(s0) = v0;                                      // 0x006c56e8: sw $v0, 0($s0)
    a0 = 0x6c;                                                  // 0x006c56ec: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x006c56f0: jal 0x1aefd0
    a1 = 1;                                                     // 0x006c56f4: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c56f8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006c56fc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006c5700: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c5704: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c5708: lq $s0, 0($sp)
    return;                                                     // 0x006c570c: jr $ra
    sp = sp + 0x60;                                             // 0x006c5710: addiu $sp, $sp, 0x60
}